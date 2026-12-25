// name: GImageBase::GetMipMapLevelData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.604; declared unsigned char * GImageBase::GetMipMapLevelData(unsigned int,unsigned int *,unsigned int *,unsigned int *))
// Finds the pixels of one mipmap level of an image and reports the size of that level; callers may leave out what they
// do not need. The levels lie one after the other, each half as wide and high as the one before. Null if there is no
// such level.
#include "types/GImageBase.h"

namespace {
// Image format names src: SCALEFORM_SDK (GImageBase::ImageFormat)
enum ImageFormat {
    Image_ARGB_8888 = 1,
    Image_RGB_888 = 2,
    Image_L_8 = 8,
    Image_A_8 = 9,
    Image_DXT1 = 10,
    Image_DXT3 = 11,
    Image_DXT5 = 12,
    Image_P_8 = 100
};

__forceinline unsigned int AtLeastOne(unsigned int x) { return x ? x : 1; }

// Compressed formats store blocks of 4 x 4 pixels.
__forceinline unsigned int CompressedSize(unsigned int width, unsigned int height, unsigned int blockBytes) {
    return blockBytes * AtLeastOne((width + 3) / 4) * AtLeastOne((height + 3) / 4);
}

__forceinline unsigned int LevelSize(unsigned int format, unsigned int width, unsigned int height) {
    switch (format) {
    case Image_DXT1: return CompressedSize(width, height, 8);
    case Image_DXT3:
    case Image_DXT5: return CompressedSize(width, height, 16);
    case Image_ARGB_8888: return height * (4 * width);
    case Image_RGB_888: return height * (3 * (width + 1) & ~3u);
    case Image_L_8:
    case Image_A_8:
    case Image_P_8: return height * width;
    default: return 0;
    }
}

__forceinline void Report(unsigned int* target, unsigned int value) {
    if (target)
        *target = value;
}
}

extern "C" uint8_t* sub_140e6a4f0(const GImageBase* self, unsigned int level, unsigned int* width, unsigned int* height, unsigned int* pitch) {
    if (level > self->MipMapCount)
        return nullptr;
    unsigned int levelWidth = self->Width;
    unsigned int levelHeight = self->Height;
    unsigned int levelPitch = self->Pitch;
    uint8_t* data = self->pData;
    for (unsigned int i = 0; i < level; ++i) {
        data += LevelSize(self->Format, levelWidth, levelHeight);
        levelWidth = AtLeastOne(levelWidth / 2);
        levelHeight = AtLeastOne(levelHeight / 2);
        levelPitch /= 2;
    }
    Report(width, levelWidth);
    Report(height, levelHeight);
    Report(pitch, levelPitch);
    // The image itself is always there, the smaller levels only as far as there is data.
    return level == 0 || data < self->pData + self->DataSize ? data : nullptr;
}
