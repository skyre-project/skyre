// name: GFx_GenerateFontBitmaps  // src: GUESS (confidence: medium) (makes a glyph packer, lets it draw the fonts' glyphs into textures and frees it; BindNextFrame calls it)
// sub_140e2c900: allocate and initialise a 0x228-byte object, then hand it to sub_140e2cae0 and release it.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e2c900_v13_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2c900_v13_2 {
    unsigned char _pad_0[0x204];
    unsigned char unk204[0x4];  // 204  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2c900_v13_2) == 0x208, "Struct_140e2c900_v13_2 layout");
}

namespace {
// Struct_140e2c900_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2c900_v14 {
    unsigned char _pad_0[0x18];
    unsigned char packParams[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e2c900_v14) == 0x20, "Struct_140e2c900_v14 layout");
}

namespace {
// Struct_140e2c900_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2c900_v13 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* ownerStorage;                        // 10  src: GUESS (low)
    int nominalGlyphSize;                          // 18  src: GUESS (medium)
    int glyphPadding;                          // 1C  src: GUESS (medium)
    int textureWidth;                          // 20  src: GUESS (medium)
    int textureHeight;                          // 24  src: GUESS (medium)
    void* pageSizeLimit;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* fontRef;                        // 38  src: GUESS (low)
    void* glyphRef;                        // 40  src: GUESS (low)
    void* packerFlags;                        // 48  src: GUESS (medium)
    int packWidth;                          // 50  src: GUESS (low)
    int packHeight;                          // 54  src: GUESS (low)
    unsigned char _pad_58[0xB0];
    unsigned char rasterizer[0xA0];         // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk1A8;                         // 1A8
    int curveTolerance;                         // 1AC  src: GUESS (low)
    long long unk1B0;                   // 1B0
    long long unk1B8;                   // 1B8
    long long unk1C0;                   // 1C0
    long long unk1C8;                   // 1C8
    long long unk1D0;                   // 1D0
    long long unk1D8;                   // 1D8
    long long unk1E0;                   // 1E0
    long long unk1E8;                   // 1E8
    long long unk1F0;                   // 1F0
    int minY;                         // 1F8  src: GUESS (low)
    int maxY;                         // 1FC  src: GUESS (low)
    int gamma;                         // 200  src: GUESS (low)
    unsigned char _pad_204[0x8];
    int unk20C;                         // 20C
    char unk210;                        // 210
    unsigned char _pad_211[0x7];
    long long glyphHashTable;                   // 218  src: GUESS (medium)
    char useFlag;                        // 220  src: GUESS (low)
    unsigned char _pad_221[0x7];
};
static_assert(sizeof(Struct_140e2c900_v13) == 0x228, "Struct_140e2c900_v13 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ebc8[];

extern "C" void RefCountImpl_AddRef(void* a);  // 140cf31e0
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GRectPacker_ctor(void* a);  // 140e84800
extern "C" char* sub_140e853c0(char* a);
extern "C" void sub_140e2cae0(void* a, void* b);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e2c900(void* ownerStorage /* src: GUESS (low) */, void* outResult /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* fontRef /* src: GUESS (low) */, void* glyphRef /* src: GUESS (low) */, void* pageSizeLimit /* src: GUESS (low) */, void* packerFlags /* src: GUESS (low) */, char useFlag /* src: GUESS (low) */) {
    if (ownerStorage && object) {
        Struct_140e2c900_v13* packerObj = (Struct_140e2c900_v13*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x228, 0);
        if (packerObj) {
            packerObj->ownerStorage = ownerStorage;
            packerObj->vtbl = GRefCountImplCore_vftable;
            packerObj->refCount = 1;
            packerObj->vtbl = GFxFontGlyphPacker_vftable;
            packerObj->nominalGlyphSize = 0x30;
            packerObj->glyphPadding = 3;
            packerObj->textureWidth = 0x400;
            packerObj->textureHeight = 0x400;
            packerObj->pageSizeLimit = pageSizeLimit;
            RefCountImpl_AddRef(object);
            packerObj->unk30 = object;
            if (fontRef)
                RefCountImpl_AddRef(fontRef);
            packerObj->fontRef = fontRef;
            if (glyphRef)
                RefCountImpl_AddRef(glyphRef);
            packerObj->glyphRef = glyphRef;
            packerObj->packerFlags = packerFlags;
            GRectPacker_ctor(&packerObj->packWidth);
            sub_140e853c0((char*)&packerObj->rasterizer);
            packerObj->unk1A8 = 0x3f800000;
            packerObj->curveTolerance = 0x3d800000;
            packerObj->unk1B0 = 0;
            packerObj->unk1B8 = 0;
            packerObj->unk1C0 = 0;
            packerObj->unk1C8 = 0;
            packerObj->unk1D0 = 0;
            packerObj->unk1D8 = 0;
            packerObj->unk1E0 = 0;
            packerObj->unk1E8 = 0;
            packerObj->unk1F0 = 0;
            packerObj->unk20C = 0;
            packerObj->unk210 = 0;
            packerObj->minY = 0x7fffffff;
            packerObj->maxY = 0x80000001;
            packerObj->gamma = 0x3f800000;
            *(long long*)((Struct_140e2c900_v13_2*)packerObj)->unk204 = 0x3f800000LL;
            packerObj->glyphHashTable = 0;
            packerObj->useFlag = useFlag;
            Struct_140e2c900_v14* unk10 = (Struct_140e2c900_v14*)packerObj->ownerStorage;
            if (unk10)
                *(__m128i*)&packerObj->nominalGlyphSize = *(__m128i*)&unk10->packParams;
            packerObj->packWidth = packerObj->textureWidth;
            packerObj->packHeight = packerObj->textureHeight;
        } else {
            packerObj = 0;
        }
        sub_140e2cae0(packerObj, outResult);
        if (packerObj)
            GRefCountNTSImpl_Release(packerObj);
    }
}
