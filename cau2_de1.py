# Import các thư viện cần thiết
from sklearn.datasets import fetch_california_housing
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_absolute_error
import pandas as pd
import matplotlib.pyplot as plt

# 1. Tải bộ dữ liệu California housing và hiển thị thông tin cơ bản
california = fetch_california_housing()
df = pd.DataFrame(california.data, columns=california.feature_names)
df['PRICE'] = california.target

print("Kích thước bộ dữ liệu:", df.shape)
print("Các đặc trưng:", df.columns.tolist())
print(df.head())

# 2. Chia dữ liệu thành tập huấn luyện và tập đánh giá
X = df.drop('PRICE', axis=1)
y = df['PRICE']

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42
)

# 3. Áp dụng mô hình Linear Regression
model = LinearRegression()
model.fit(X_train, y_train)

# 4. Dự đoán và tính toán sai số MAE
y_pred = model.predict(X_test)
mae = mean_absolute_error(y_test, y_pred)
print("Sai số trung bình tuyệt đối (MAE):", mae)

# 5. Vẽ biểu đồ scatter plot so sánh giá trị dự đoán và giá trị thực tế
plt.figure(figsize=(8, 6))
plt.scatter(y_test, y_pred, color='blue', alpha=0.6)
plt.plot([y_test.min(), y_test.max()], [y_test.min(), y_test.max()],
         color='red', linewidth=2)
plt.xlabel('Giá trị thực tế')
plt.ylabel('Giá trị dự đoán')
plt.title('So sánh giữa giá trị thực tế và dự đoán (California housing)')
plt.grid(True)
plt.show()
