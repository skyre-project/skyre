// name: TextureCreator_ConvertAndUpload  // src: GUESS (confidence: medium) (makes a buffer of 4 bytes for each texel from the source format and updates the texture; ImageCreationThread::Run calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14059cc40: size a 4-byte-per-texel scratch buffer, fill it from the source by format, and dispatch the update.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14059cc40_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_blob {
    unsigned char _pad_0[0x10];
    long long readCallback;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    int readFromCallbacks;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x84];
    long long bufferCursor;                    // B8  src: GUESS (medium)
    long long bufferEnd;                    // C0  src: GUESS (medium)
    long long bufferStart;                    // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059cc40_blob) == 0xD0, "Struct_14059cc40_blob layout");
}

namespace {
// Struct_14059cc40_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_buf {
    unsigned char _pad_0[0x2];
    unsigned char blueChannel[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14059cc40_buf) == 0x8, "Struct_14059cc40_buf layout");
}

namespace {
// Struct_14059cc40_DAT_14369b060: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_DAT_14369b060 {
    unsigned char _pad_0[0x20];
    long long imageLoader;  // 20  src: GUESS (low) (field of BSScaleformManager)
};
static_assert(sizeof(Struct_14059cc40_DAT_14369b060) == 0x28, "Struct_14059cc40_DAT_14369b060 layout");
}

namespace {
// Struct_14059cc40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059cc40_a2 {
    unsigned char _pad_0[0x10];
    char useBlurredBackground;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
    unsigned int targetWidth;                 // 14  src: GUESS (medium)
    int targetHeight;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long encodedPixels;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    int encodedSize;                          // 30  src: GUESS (medium)
    int imageWidth;                          // 34  src: GUESS (medium)
    int imageHeight;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14059cc40_a2) == 0x40, "Struct_14059cc40_a2 layout");
}
extern "C" long long stbi_load_and_postprocess_8bit(char* self, int* outWidth, int* outHeight, int* a4, unsigned int reqComp);  // 1405a43e0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void CreateImageOnBlurredBackground(unsigned long long* result, void* p, unsigned int width, int height, unsigned int frameWidth, int frameHeight);  // 14059ca00
extern "C" long long* BSScaleformImageLoader_CreateImageFromPixels(long long self, long long* outPtr, long long a3, int a4, int a5);  // 141173510
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369b060;

namespace {
struct ScrapGuard {
    char* buf;
    ~ScrapGuard() { MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&buf); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long* sub_14059cc40(unsigned long long* imageOut /* src: GUESS (low) */, Struct_14059cc40_a2* imageRequest /* src: GUESS (medium) */) {
    char blob[0xD0];
    int channelCount;
    long long unk20;
    int byteCount;
    long long byteTotal;
    unsigned int unk34;
    unsigned int unk14;
    bool needsResize;

    *(long long*)&imageRequest->imageWidth = 0;
    channelCount = 0;
    unk20 = imageRequest->encodedPixels;
    ((Struct_14059cc40_blob*)blob)->bufferStart = unk20;
    ((Struct_14059cc40_blob*)blob)->bufferCursor = unk20;
    ((Struct_14059cc40_blob*)blob)->bufferEnd = unk20 + imageRequest->encodedSize;
    ((Struct_14059cc40_blob*)blob)->readCallback = 0;
    ((Struct_14059cc40_blob*)blob)->readFromCallbacks = 0;
    char* decodedPixels = (char*)stbi_load_and_postprocess_8bit(blob, &imageRequest->imageWidth, &imageRequest->imageHeight, &channelCount, 0);
    byteCount = (imageRequest->imageWidth * imageRequest->imageHeight) << 2;
    if (byteCount <= 0) {
        *(long long*)imageOut = 0;
    } else {
        byteTotal = byteCount;
        ScrapGuard g;
        MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&g.buf, byteTotal, 8);
        if (channelCount == 4) {
            crt_memcpy_s_0c240(g.buf, byteTotal, decodedPixels, byteTotal);
        } else if (channelCount == 3) {
            int remaining = imageRequest->imageWidth * imageRequest->imageHeight;
            if (remaining > 0) {
                unsigned char* d = ((Struct_14059cc40_buf*)g.buf)->blueChannel;
                const unsigned char* s = (const unsigned char*)decodedPixels + 2;
                do {
                    d[-2] = s[-2];
                    d[-1] = s[-1];
                    d[0] = s[0];
                    d[1] = 0xFF;
                    d += 4;
                    s += 3;
                    --remaining;
                } while (remaining);
            }
        } else {
            int remaining = imageRequest->imageWidth * imageRequest->imageHeight;
            if (remaining > 0) {
                char* p = g.buf + 2;
                do {
                    *(unsigned int*)(p - 2) = 0xFF000000u;
                    p += 4;
                    --remaining;
                } while (remaining);
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(decodedPixels, false);
        unk34 = imageRequest->imageWidth;
        unk14 = imageRequest->targetWidth;
        needsResize = unk34 != unk14 || imageRequest->imageHeight != imageRequest->targetHeight;
        if (imageRequest->useBlurredBackground && needsResize) {
            CreateImageOnBlurredBackground(imageOut, g.buf, unk34, imageRequest->imageHeight, unk14, imageRequest->targetHeight);
        } else {
            BSScaleformImageLoader_CreateImageFromPixels(((Struct_14059cc40_DAT_14369b060*)BSScaleformManager_pInstance)->imageLoader, (long long*)imageOut, (long long)g.buf, unk34, imageRequest->imageHeight);
        }
    }
    return imageOut;
}
