# 1. Tải và hiển thị thông tin bộ dữ liệu Iris
from sklearn.datasets import load_iris
import pandas as pd

iris = load_iris()
X = iris.data
y = iris.target
df = pd.DataFrame(X, columns=iris.feature_names)
df['target'] = y

print("📌 Thông tin cơ bản:")
print("Tên các lớp (labels):", iris.target_names)
print("Tên các đặc trưng (features):", iris.feature_names)
print("Kích thước dữ liệu:", X.shape)
print(df.head())

# 2. Chia dữ liệu thành tập huấn luyện và tập đánh giá
from sklearn.model_selection import train_test_split

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42
)

# 3. Huấn luyện mô hình Logistic Regression
from sklearn.linear_model import LogisticRegression

model = LogisticRegression(max_iter=200)
model.fit(X_train, y_train)

# 4. Đánh giá hiệu năng bằng độ chính xác
from sklearn.metrics import accuracy_score

y_pred = model.predict(X_test)
accuracy = accuracy_score(y_test, y_pred)
print(f"\n🎯 Độ chính xác: {accuracy:.2f}")

# 5. Hiển thị ma trận nhầm lẫn
from sklearn.metrics import confusion_matrix, ConfusionMatrixDisplay
import matplotlib.pyplot as plt

cm = confusion_matrix(y_test, y_pred)
disp = ConfusionMatrixDisplay(confusion_matrix=cm, display_labels=iris.target_names)
disp.plot(cmap='Blues')
plt.title("Ma trận nhầm lẫn (Confusion Matrix)")
plt.show()

# 6. Trực quan hóa dữ liệu (2 đặc trưng)
import seaborn as sns

plt.figure(figsize=(8,6))
sns.scatterplot(
    x=iris.data[:, 2], y=iris.data[:, 3],
    hue=iris.target,
    palette='Set1',
    s=60
)
plt.xlabel('Petal length (cm)')
plt.ylabel('Petal width (cm)')
plt.title('Trực quan hóa dữ liệu theo nhãn')
plt.legend(title='Loài hoa', labels=iris.target_names)
plt.grid(True)
plt.show()