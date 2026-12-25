// name: GRenderer::ResizeImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.768; declared static void GRenderer::ResizeImage(unsigned char *,int,int,int,unsigned char const *,int,int,int,GRenderer::ResizeImageType))
// Scales an image to another size, with the filter for its pixel format.
enum ResizeImageType {
    kRgbToRgb = 0,
    kRgbaToRgba = 1,
    kRgbToRgba = 2,
    kGray = 3,
};

extern "C" void sub_140e11830(unsigned char* target, int targetWidth, int targetHeight, int targetPitch, const unsigned char* source,
                              int sourceWidth, int sourceHeight, int sourcePitch, int format);

extern "C" void sub_140d6e900(unsigned char* target, int targetWidth, int targetHeight, int targetPitch, const unsigned char* source,
                              int sourceWidth, int sourceHeight, int sourcePitch, ResizeImageType type) {
    // The scaling function numbers the formats in the same way.
    switch (type) {
    case kRgbToRgb:
    case kRgbaToRgba:
    case kRgbToRgba:
    case kGray:
        sub_140e11830(target, targetWidth, targetHeight, targetPitch, source, sourceWidth, sourceHeight, sourcePitch, type);
        break;
    }
}
