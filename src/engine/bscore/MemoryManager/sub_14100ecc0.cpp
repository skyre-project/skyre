// name: LoadNamedResource  // src: GUESS (confidence: low) (converts narrow name to wide, builds two records, and issues a descriptor-driven load call when mode)
// sub_14100ecc0: builds two temp records via sub_141029fd0/sub_141027e30, converts a narrow string to wide, and fills a 0x38-byte descriptor for sub_141022a10 when a4 == 4.
#include "types/Struct_14100e750.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_14100ecc0_source;

// Opaque_14100ecc0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ecc0_context;

// Opaque_14100ecc0_tempA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ecc0_tempA;

namespace {
// Struct_14100ecc0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100ecc0_record {
    long long width;                    // 00  src: GUESS (medium)
    long long height;                    // 08  src: GUESS (medium)
    int format;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14100ecc0_record) == 0x18, "Struct_14100ecc0_record layout");
}

extern "C" void* DAT_143330188;
extern "C" int DirectX_CaptureTexture(void* a, void* b, void* c, void* d);  // 141029fd0
extern "C" void* DirectX_ScratchImage_GetImage(const void* p, unsigned long long a, unsigned long long b, unsigned long long c);  // 141021930
extern "C" int DirectX_Compress_27e30(void* a, int b, unsigned int c, float d, void* e);  // 141027e30
extern "C" int DirectX_SaveToDDSFile(const void* p, unsigned long long, void* q, int z, const void* w);  // 141022a10: SaveTextureToDDS
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860: ScratchImage::Release
extern "C" __declspec(dllimport) size_t mbstowcs(wchar_t*, const char*, size_t);

namespace {
struct Arr12 {
    long long p[12];
    ~Arr12() { DirectX_ScratchImage_Release((MemoryManager*)p); }
};
struct Desc {
    long long a, b, c, d, e;
    int f, g;
    long long n;
};
}

extern "C" void sub_14100ecc0(Opaque_14100ecc0_context* context /* src: GUESS (low) */,
                              Opaque_14100ecc0_source* source /* src: GUESS (low) */,
                              const char* narrowStr /* src: GUESS (high) */,
                              int mode /* src: GUESS (medium) */,
                              int kind /* src: GUESS (low) */) {
    Arr12 recordA;  // src: GUESS (medium)
    recordA.p[0] = 0;
    recordA.p[1] = 0;
    recordA.p[9] = 0;
    recordA.p[10] = 0;
    Struct_14100e750* globals = (Struct_14100e750*)BSGraphics_pData;  // src: GUESS (low)
    DirectX_CaptureTexture(globals->device, globals->context, source, &recordA);
    Opaque_14100ecc0_tempA* tempA = (Opaque_14100ecc0_tempA*)DirectX_ScratchImage_GetImage(&recordA, 0, 0, 0);  // src: GUESS (low)
    Arr12 recordB;  // src: GUESS (medium)
    recordB.p[0] = 0;
    recordB.p[1] = 0;
    recordB.p[9] = 0;
    recordB.p[10] = 0;
    DirectX_Compress_27e30(tempA, kind, 0, 0.0f, &recordB);
    Struct_14100ecc0_record* record = (Struct_14100ecc0_record*)DirectX_ScratchImage_GetImage(&recordB, 0, 0, 0);  // src: GUESS (medium)
    wchar_t wideName[264];  // src: GUESS (medium)
    mbstowcs(wideName, narrowStr, 0x104);
    if (mode == 4) {
        Desc d;  // src: GUESS (low)
        d.f = 0;
        d.n = 3;
        d.a = record->width;
        d.b = record->height;
        d.c = 1;
        d.d = 1;
        d.e = 1;
        d.g = record->format;
        DirectX_SaveToDDSFile(record, mode - 3, &d, 0, wideName);
    }
}
