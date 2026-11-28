import cv2
import numpy as np

img = cv2.imread("../LOGO/test.png")
gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
_, binary = cv2.threshold(gray, 240, 255, cv2.THRESH_BINARY_INV)

kernel = np.ones((3, 3), np.uint8)
dilate_img = cv2.dilate(binary, kernel, iterations=2)

# findContours 返回两个：轮廓、层级
contours, _ = cv2.findContours(dilate_img, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)

draw_img = img.copy()
cv2.drawContours(draw_img, contours, -1, (0, 0, 255), 2)

cv2.imwrite("../LOGO/task5_contour.png", draw_img)