#include <iostream>
#include <opencv2/core.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

int main(int argc, char** argv )
{

#if 0
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>", argv[0]);
        exit(EXIT_FAILURE);
    }

    //读取图像
    Mat image = imread(argv[1]);

    //检查图像是否成功加载
    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像");
        exit(EXIT_FAILURE);
    }

    //显示图像
    namedWindow("display image", 1);

    imshow("display image", image);

    waitKey(0);

    destroyAllWindows();

#endif

#if 0
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }
    
    //保存图片
    bool isSaved = imwrite("save_image.png", image);
    if(isSaved){
        cout << "图片保存成功" << endl;
    }else{
        cout << "图像保存失败" << endl;
    }
#endif

#if 0
    //获得图像属性
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //获得图像属性
    int width = image.cols;
    int height = image.rows;
    int channels = image.channels();

    cout << "图像宽度：" << width << endl;
    cout << "图像高度：" << height << endl;
    cout << "图像通道数：" << channels << endl;
    
#endif

#if 0
//访问和修改像素值
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //访问像素值
    Vec3b pixel = image.at<Vec3b>(100, 100);//获得100,100位置的像素值

    cout << "B:" << int(pixel[0]) 
         << "G:" << int(pixel[1]) 
         << "R:" << int(pixel[2]) << endl;

    //修改像素值
    for(int i = 0; i < 100; i ++){
        image.at<Vec3b>(50, i) = Vec3b(255, 0, 0);
    }

    //显示修改后的图像
    namedWindow("display", WINDOW_NORMAL);
    imshow("display", image);

    waitKey(0);
    destroyAllWindows();
#endif

#if 0
//图像颜色空间转换
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //转化为灰度图像
    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    imshow("Gray Image", grayImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    //裁剪与缩放
    //校验传参
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //裁剪图像
    Rect roi(50, 50, 850, 850);
    Mat croppedImage = image(roi);

    //缩放图像
    Mat resizedImage;
    resize(image, resizedImage, Size(400,400)); //缩放400x400

    //显示裁剪和缩放后的图像
    imshow("Cropped Image", croppedImage);
    imshow("Resized Image", resizedImage);

    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //复制图像
    Mat copiedImage = image.clone();

    //修改复制的图像
    circle(copiedImage, Point(100, 100), 50, Scalar(0, 255, 0), 2); //在复制的图像上画一个圆

    //显示原始图像和修改后的图像
    imshow("Original Image", image);
    imshow("Copied Image", copiedImage);

    waitKey(0);
    destroyAllWindows();

#endif

#if 0
    //图像的几何变换
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //旋转图像
    Mat rotatedImage;
    Point2f center(image.cols / 2, image.rows / 2);
    double angle = 45; //旋转角度
    double scale = 1.0;//缩放比例
    Mat rotationMatrix = getRotationMatrix2D(center, angle, scale);
    warpAffine(image, rotatedImage, rotationMatrix, image.size());

    //显示旋转后的图像
    imshow("rotated image", rotatedImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    //均值滤波
    Mat blurredImage;
    blur(image, blurredImage, Size(3, 3));//5x5的核

    imshow("Original Image", image);
    imshow("Blurred Image", blurredImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
//高斯滤波
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat GaussianBlurImage;
    GaussianBlur(image, GaussianBlurImage, Size(5,5), 0);

    imshow("Original Image", image);
    imshow("Gaussian Blurred Image", GaussianBlurImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    //中值滤波
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat medianBlurredImage;
    medianBlur(image, medianBlurredImage, 5);

    imshow("Original Image", image);
    imshow("medianBlurred Image", medianBlurredImage);
    waitKey(0);
    destroyAllWindows();

#endif

#if 0
    //边缘检测
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    
    Mat edges;
    Canny(grayImage, edges, 100, 200);

    imshow("Original Image", image);
    imshow("edges Image", edges);
    waitKey(0);
    destroyAllWindows();
#endif 
#if 0
    //图像阈值化：1、简单阈值化
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    Mat binaryImage;
    threshold(grayImage, binaryImage, 100, 255, THRESH_BINARY);

    imshow("Original Image", image);
    imshow("binary Image", binaryImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    //自适应阈值化
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    Mat adaptiveBinaryImage;
    adaptiveThreshold(grayImage, adaptiveBinaryImage, 255, ADAPTIVE_THRESH_GAUSSIAN_C, THRESH_BINARY, 5, 5);

    imshow("Original Image", image);
    imshow("adaptive binary Image", adaptiveBinaryImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    Mat binaryImage;
    threshold(grayImage, binaryImage, 100, 255, THRESH_BINARY);

    //腐蚀操作
    Mat erodedImage;
    Mat kernel = getStructuringElement(MORPH_RECT, Size(2,2));
    erode(binaryImage, erodedImage, kernel);

    Mat dilatedImage;
    dilate(binaryImage, dilatedImage, kernel);

    imshow("Original Image", image);
    imshow("Eroded Image", erodedImage);
    imshow("Dilated Image", dilatedImage);
    waitKey(0);
    destroyAllWindows();
#endif

#if 0

    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Mat grayImage;
    cvtColor(image, grayImage, COLOR_BGR2GRAY);

    Mat binaryImage;
    threshold(grayImage, binaryImage, 127, 255, THRESH_BINARY);

    //轮毂检测，查找轮毂
    vector<vector<Point>> contours;
    vector<Vec4i> hierarchy;
    findContours(binaryImage, contours, hierarchy, RETR_TREE, CHAIN_APPROX_SIMPLE);

    //绘制轮毂
    Mat contourImage = Mat::zeros(image.size(), CV_8UC3);
    for(size_t i = 0; i < contours.size(); i++){
        drawContours(contourImage, contours, i, Scalar(0, 255, 0), 2);
    }

    imshow("Original Image", image);
    imshow("contour Image", contourImage);
    waitKey(0);
    destroyAllWindows();

#endif
    if(2 != argc){
        fprintf(stderr, "usage: %s <photo>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    Mat image = imread(argv[1]);

    if(image.empty()){
        fprintf(stderr, "错误：无法加载图像\n");
        exit(EXIT_FAILURE);
    }

    Rect roi(100, 100, 400, 400);
    Mat croppedImage = image(roi);

    imwrite("temp1.png", croppedImage);

    imshow("cropped image", croppedImage);
    waitKey(0);


    return 0;
}