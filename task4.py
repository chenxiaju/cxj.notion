import cv2

img = cv2.imread("../LOGO/test.png")
b, g, r = cv2.split(img)
cv2.imwrite("../LOGO/task4_R.png", r)
cv2.imwrite("../LOGO/task4_G.png", g)
cv2.imwrite("../LOGO/task4_B.png", b)