// name: GFxLoaderImpl::CreateStaticUserImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.651; declared GImageInfoBase * GFxLoaderImpl::CreateStaticUserImage(void))
// Makes the picture that stands for images which the game has to supply: coloured letters that say so. A letter of the pattern gives the
// colour of 3 x 3 pixels.
#include "gfx_object.h"
#include "global_names.h"  // global names

struct GImage;
struct GImageInfoBase;

extern "C" const char DAT_1420cdf00[];  // the pattern
extern "C" GImage* GImage_ctor(void* memory, int format, unsigned width, unsigned height);  // 140e696f0: GImage's constructor
extern "C" void GImage_SetPixelRGBA(void* pixels, unsigned x, unsigned y, unsigned color);  // 140e6bbe0: SetPixelARGB
extern "C" GImageInfoBase* sub_140e6c140(void* memory, GImage* image, bool unk);  // GImageInfo's constructor

static __forceinline unsigned ColorOf(char letter) {
    switch (letter) {
    case '#':
        return 0xFF000000;
    case 'a':
        return 0x80FF00FF;
    case 'b':
        return 0x802020FF;
    case 'c':
        return 0x8000FFFF;
    case 'g':
        return 0x8020FF20;
    case 'r':
        return 0x80FF2020;
    case 'y':
        return 0x80FFFF00;
    default:
        return 0;
    }
}

extern "C" GImageInfoBase* sub_140df50e0(void) {
    constexpr unsigned kColumns = 19;
    constexpr unsigned kRows = 12;
    constexpr unsigned kPixelsPerLetter = 3;
    constexpr int kImageARGB8888 = 1;  // GImageBase::ImageFormat
    constexpr size_t kImageBytes = 0x48;
    constexpr size_t kImageInfoBytes = 0x40;
    constexpr size_t kPixelsOffset = 0x10;  // the GImageBase in the GImage

    void* imageMemory = gfx::AllocateIn(GMemory_pGlobalHeap, kImageBytes);
    GImage* image =
        imageMemory ? GImage_ctor(imageMemory, kImageARGB8888, kColumns * kPixelsPerLetter, kRows * kPixelsPerLetter) : nullptr;
    if (image) {
        const char* letter = DAT_1420cdf00;
        for (unsigned row = 0; row < kRows; ++row) {
            for (unsigned column = 0; column < kColumns; ++column) {
                const unsigned color = ColorOf(*letter++);
                for (unsigned y = 0; y < kPixelsPerLetter; ++y) {
                    for (unsigned x = 0; x < kPixelsPerLetter; ++x)
                        GImage_SetPixelRGBA((char*)image + kPixelsOffset, column * kPixelsPerLetter + x, row * kPixelsPerLetter + y, color);
                }
            }
        }
    }
    void* infoMemory = gfx::AllocateIn(GMemory_pGlobalHeap, kImageInfoBytes);
    GImageInfoBase* info = infoMemory ? sub_140e6c140(infoMemory, image, false) : nullptr;
    gfx::ReleaseLocal(image);
    return info;
}
