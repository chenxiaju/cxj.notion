import cv2
import numpy as np

img = cv2.imread("../LOGO/test.png")
gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
_, binary = cv2.threshold(gray, 240, 255, cv2.THRESH_BINARY_INV)
black_bg = np.zeros_like(img)
black_bg[binary > 0] = img[binary > 0]
cv2.imwrite("../LOGO/task3_blackbg.png", black_bg)