// name: TextureCreator_ConvertAndUpload  // src: GUESS (confidence: medium) (makes a buffer of 4 bytes for each texel from the source format and updates the texture; ImageCreationThread::Run calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14059cc40: size a 4-byte-per-texel scratch buffer, fill it from the source by format, and dispatch the update.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14059cc40_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_blob {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    int unk30;  // 30
    unsigned char _pad_34[0x84];
    long long unkB8;                    // B8
    long long unkC0;                    // C0
    long long unkC8;                    // C8
};
static_assert(sizeof(Struct_14059cc40_blob) == 0xD0, "Struct_14059cc40_blob layout");
}

namespace {
// Struct_14059cc40_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_buf {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059cc40_buf) == 0x8, "Struct_14059cc40_buf layout");
}

namespace {
// Struct_14059cc40_DAT_14369b060: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059cc40_DAT_14369b060 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_14059cc40_DAT_14369b060) == 0x28, "Struct_14059cc40_DAT_14369b060 layout");
}

namespace {
// Struct_14059cc40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059cc40_a2 {
    unsigned char _pad_0[0x10];
    char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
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

    *(long long*)&imageRequest->unk34 = 0;
    channelCount = 0;
    unk20 = imageRequest->unk20;
    ((Struct_14059cc40_blob*)blob)->unkC8 = unk20;
    ((Struct_14059cc40_blob*)blob)->unkB8 = unk20;
    ((Struct_14059cc40_blob*)blob)->unkC0 = unk20 + imageRequest->unk30;
    ((Struct_14059cc40_blob*)blob)->unk10 = 0;
    ((Struct_14059cc40_blob*)blob)->unk30 = 0;
    char* decodedPixels = (char*)stbi_load_and_postprocess_8bit(blob, &imageRequest->unk34, &imageRequest->unk38, &channelCount, 0);
    byteCount = (imageRequest->unk34 * imageRequest->unk38) << 2;
    if (byteCount <= 0) {
        *(long long*)imageOut = 0;
    } else {
        byteTotal = byteCount;
        ScrapGuard g;
        MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&g.buf, byteTotal, 8);
        if (channelCount == 4) {
            crt_memcpy_s_0c240(g.buf, byteTotal, decodedPixels, byteTotal);
        } else if (channelCount == 3) {
            int remaining = imageRequest->unk34 * imageRequest->unk38;
            if (remaining > 0) {
                unsigned char* d = ((Struct_14059cc40_buf*)g.buf)->unk02;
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
            int remaining = imageRequest->unk34 * imageRequest->unk38;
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
        unk34 = imageRequest->unk34;
        unk14 = imageRequest->unk14;
        needsResize = unk34 != unk14 || imageRequest->unk38 != imageRequest->unk18;
        if (imageRequest->unk10 && needsResize) {
            CreateImageOnBlurredBackground(imageOut, g.buf, unk34, imageRequest->unk38, unk14, imageRequest->unk18);
        } else {
            BSScaleformImageLoader_CreateImageFromPixels(((Struct_14059cc40_DAT_14369b060*)BSScaleformManager_pInstance)->unk20, (long long*)imageOut, (long long)g.buf, unk34, imageRequest->unk38);
        }
    }
    return imageOut;
}
