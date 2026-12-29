// name: CreateImageOnBlurredBackground  // src: GUESS (confidence: medium) (scales the picture to the frame, blurs it twice, puts the sharp picture on top and hands it to the image loader)
// Makes a picture fit a frame of another shape: the picture stands in the middle, and a blurred copy that fills the frame is its
// background. The image loader puts the new image into `result'.
#include "bs_game_free.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

namespace {
struct Image {
    int width;                          // 00
    int height;                         // 04
    unsigned* pixels;                   // 08
};
static_assert(sizeof(Image) == 0x10, "layout");

struct ScaleformRenderer {
    char unk00[0x20];                   // 00
    void* imageLoader;                  // 20
};

__forceinline void Delete(Image* image) {
    if (!image)
        return;
    if (image->pixels)
        GameFree(image->pixels);
    operator_delete_sized(image, sizeof(Image));
}
}

extern "C" ScaleformRenderer* DAT_14369b060;
extern "C" Image* CreateImage_9e110(int width, int height, const void* pixels);  // 14059e110: a new image; null: noise
extern "C" void sub_14059fc90(Image* to, const Image* from);  // scales and centres
extern "C" void BoxBlurVertical25(Image* to, const Image* from);  // 14059fa30: blurs the columns
extern "C" void BoxBlurHorizontal25(Image* to, const Image* from);  // 14059f7d0: blurs the rows
extern "C" void sub_1405a0680(Image* background, const Image* picture);  // puts the picture in the middle and fades its sides
extern "C" void BSScaleformImageLoader_CreateImageFromPixels(void* imageLoader, void** result, const void* pixels, int width, int height);  // 141173510

extern "C" void** sub_14059ca00(void** result, const void* pixels, int width, int height, int frameWidth, int frameHeight) {
    constexpr int kBlurs = 2;
    Image* original = CreateImage_9e110(width, height, pixels);
    Image* frame = CreateImage_9e110(frameWidth, frameHeight, nullptr);
    Image* blurred = CreateImage_9e110(frameWidth, frameHeight, nullptr);
    Image* picture = CreateImage_9e110(frameHeight * width / height, frameHeight, nullptr);
    sub_14059fc90(frame, original);
    sub_14059fc90(picture, original);
    for (int i = 0; i < kBlurs; ++i) {
        BoxBlurVertical25(blurred, frame);
        BoxBlurHorizontal25(frame, blurred);
    }
    sub_1405a0680(frame, picture);
    BSScaleformImageLoader_CreateImageFromPixels(BSScaleformManager_pInstance->imageLoader, result, frame->pixels, frame->width, frame->height);
    Delete(original);
    Delete(frame);
    Delete(blurred);
    Delete(picture);
    return result;
}
