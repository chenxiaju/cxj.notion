import cv2

img = cv2.imread("../LOGO/test.png")
gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
cv2.imwrite("../LOGO/task2_gray.png", gray)