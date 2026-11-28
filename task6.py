import cv2

img = cv2.imread("../LOGO/test.png")
h, w = img.shape[:2]
center = (w / 2, h / 2)
M = cv2.getRotationMatrix2D(center, 45, 1.0)
rotate_img = cv2.warpAffine(img, M, (w, h))
cv2.imwrite("../LOGO/task6_rotate45.png", rotate_img)