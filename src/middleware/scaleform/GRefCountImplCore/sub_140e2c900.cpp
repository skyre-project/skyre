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
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2c900_v14) == 0x20, "Struct_140e2c900_v14 layout");
}

namespace {
// Struct_140e2c900_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2c900_v13 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* ownerStorage;                        // 10  src: GUESS (low)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    void* pageSizeLimit;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* fontRef;                        // 38  src: GUESS (low)
    void* glyphRef;                        // 40  src: GUESS (low)
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0xB0];
    unsigned char unk108[0xA0];         // 108  src: SHAPE (embedded object: address only)
    int unk1A8;                         // 1A8
    int unk1AC;                         // 1AC
    long long unk1B0;                   // 1B0
    long long unk1B8;                   // 1B8
    long long unk1C0;                   // 1C0
    long long unk1C8;                   // 1C8
    long long unk1D0;                   // 1D0
    long long unk1D8;                   // 1D8
    long long unk1E0;                   // 1E0
    long long unk1E8;                   // 1E8
    long long unk1F0;                   // 1F0
    int unk1F8;                         // 1F8
    int unk1FC;                         // 1FC
    int unk200;                         // 200
    unsigned char _pad_204[0x8];
    int unk20C;                         // 20C
    char unk210;                        // 210
    unsigned char _pad_211[0x7];
    long long unk218;                   // 218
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
            packerObj->unk00 = GRefCountImplCore_vftable;
            packerObj->unk08 = 1;
            packerObj->unk00 = GFxFontGlyphPacker_vftable;
            packerObj->unk18 = 0x30;
            packerObj->unk1C = 3;
            packerObj->unk20 = 0x400;
            packerObj->unk24 = 0x400;
            packerObj->pageSizeLimit = pageSizeLimit;
            RefCountImpl_AddRef(object);
            packerObj->unk30 = object;
            if (fontRef)
                RefCountImpl_AddRef(fontRef);
            packerObj->fontRef = fontRef;
            if (glyphRef)
                RefCountImpl_AddRef(glyphRef);
            packerObj->glyphRef = glyphRef;
            packerObj->unk48 = packerFlags;
            GRectPacker_ctor(&packerObj->unk50);
            sub_140e853c0((char*)&packerObj->unk108);
            packerObj->unk1A8 = 0x3f800000;
            packerObj->unk1AC = 0x3d800000;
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
            packerObj->unk1F8 = 0x7fffffff;
            packerObj->unk1FC = 0x80000001;
            packerObj->unk200 = 0x3f800000;
            *(long long*)((Struct_140e2c900_v13_2*)packerObj)->unk204 = 0x3f800000LL;
            packerObj->unk218 = 0;
            packerObj->useFlag = useFlag;
            Struct_140e2c900_v14* unk10 = (Struct_140e2c900_v14*)packerObj->ownerStorage;
            if (unk10)
                *(__m128i*)&packerObj->unk18 = *(__m128i*)&unk10->unk18;
            packerObj->unk50 = packerObj->unk20;
            packerObj->unk54 = packerObj->unk24;
        } else {
            packerObj = 0;
        }
        sub_140e2cae0(packerObj, outResult);
        if (packerObj)
            GRefCountNTSImpl_Release(packerObj);
    }
}
