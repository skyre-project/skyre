// name: ProcessMultibyteTextEntry  // src: GUESS (confidence: low) (converts a multibyte string via mbstowcs, indexes a 0x30-stride table at +0xa58, and branches on mod)
// Builds two 12-qword buffers via sub_141029fd0/21930/27e30/22a10, converts a multibyte string with mbstowcs, and releases both buffers via sub_141021860.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14100eb40_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100eb40_DAT_143330188 {
    unsigned char _pad_0[0x38];
    long long device;                    // 38  src: GUESS (medium)
    long long context;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100eb40_DAT_143330188) == 0x48, "Struct_14100eb40_DAT_143330188 layout");
}

// Opaque_14100eb40_ptrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100eb40_ptrA;

namespace {
// Struct_14100eb40_ptrB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100eb40_ptrB {
    long long width;                    // 00  src: GUESS (medium)
    long long height;                    // 08  src: GUESS (medium)
    int format;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14100eb40_ptrB) == 0x18, "Struct_14100eb40_ptrB layout");
}

extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" int DirectX_CaptureTexture(void* a, void* b, void* c, void* d);  // 141029fd0
extern "C" void* DirectX_ScratchImage_GetImage(const void* p, unsigned long long b, unsigned long long c, unsigned long long d);  // 141021930
extern "C" int DirectX_Compress_27e30(void* p, int edx, unsigned int r8, float xmm3, void* stk);  // 141027e30
extern "C" int DirectX_SaveToDDSFile(const void* p, unsigned long long, void* r8, int r9, const void* stk);  // 141022a10
extern "C" __declspec(dllimport) unsigned long long mbstowcs(wchar_t* d, const char* s, unsigned long long n);
extern "C" char* DAT_143330188;

namespace {
struct Buf {
    long long d[12];
    Buf() {
        d[0] = 0;
        d[1] = 0;
        d[9] = 0;
        d[10] = 0;
    }
    ~Buf() { DirectX_ScratchImage_Release((MemoryManager*)d); }
};
struct Arg5 {
    long long a, b, c, d, e;
    int f;
    int g;
    long long h;
};
}

extern "C" long long sub_14100eb40(long long base /* src: GUESS (low) */,
                                   unsigned int index /* src: GUESS (medium) */,
                                   const char* src /* src: GUESS (high) */,
                                   int mode /* src: GUESS (medium) */,
                                   int flags /* src: GUESS (low) */) {
    wchar_t wideDest[264];  // src: GUESS (high) mbstowcs output buffer
    Buf bufA;  // src: GUESS (medium) first 12-qword scratch buffer
    DirectX_CaptureTexture((void*)((Struct_14100eb40_DAT_143330188*)BSGraphics_pData)->device,
                           (void*)((Struct_14100eb40_DAT_143330188*)BSGraphics_pData)->context,
                           (void*)*(long long*)((char*)base + (unsigned long long)index * 0x30 + 0xa58),
                           bufA.d);
    Opaque_14100eb40_ptrA* ptrA = (Opaque_14100eb40_ptrA*)DirectX_ScratchImage_GetImage(bufA.d, 0, 0, 0);  // full 64-bit rax goes to rcx; src: GUESS (medium)
    {
        Buf bufB;  // src: GUESS (medium) second scratch buffer
        DirectX_Compress_27e30(ptrA, flags, 0, 0.0f, bufB.d);  // xorps xmm3: arg4 = 0.0f
        Struct_14100eb40_ptrB* ptrB = (Struct_14100eb40_ptrB*)DirectX_ScratchImage_GetImage(bufB.d, 0, 0, 0);  // src: GUESS (medium)
        mbstowcs(wideDest, src, 0x104u);
        if (mode == 4) {
            Arg5 args;  // src: GUESS (medium) argument block for sub_141022a10
            args.f = 0;
            args.h = 3;
            args.a = ptrB->width;
            args.b = ptrB->height;
            args.c = 1;
            args.d = 1;
            args.e = 1;
            args.g = ptrB->format;
            DirectX_SaveToDDSFile(ptrB, mode - 3, &args, 0, wideDest);
        }
    }
    return 0;
}
