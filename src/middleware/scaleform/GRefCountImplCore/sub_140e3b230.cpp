// name: GFxStyledText::GFxStyledText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.718, 2 matched callees agree; declared GFxStyledText::GFxStyledText(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e3b230: ref-counted object init; allocs two sub-objects via MM vtable, releases old ptrs at +0x30/+0x38.
#include "types/Struct_140985670.h"
#include "types/GFxStyledText.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e3b230_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b230_v4 {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e3b230_v4) == 0x20, "Struct_140e3b230_v4 layout");
}

namespace {
// Struct_140e3b230_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b230_v7 {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char fontList[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char url[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned int color;                 // 38  src: GUESS (medium)
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e3b230_v7) == 0x48, "Struct_140e3b230_v7 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ed20[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxValue_ctor_fcc30(void*, void*);  // 140cfcc30
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxStyledText* sub_140e3b230(GFxStyledText* self) {
    *(void**)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    _ReadWriteBarrier();
    *(void**)self = Scaleform_vftable_with_Destruct_3bd50;
    self->pTextAllocator = 0;
    self->Paragraphs = 0;
    self->Paragraphs_Size = 0;
    self->Paragraphs_Policy_Capacity = 0;
    self->pDefaultParagraphFormat = 0;
    self->pDefaultTextFormat = 0;
    self->RTFlags = 0;

    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140985670* mvt = (Struct_140985670*)*(void***)mm;
    char* allocator = (char*)((void* (*)(void*, void*))mvt->unk78)(mm, self);

    void** v2vt = *(void***)allocator;
    Struct_140e3b230_v4* paragraphFormat = (Struct_140e3b230_v4*)((void* (*)(void*, unsigned, unsigned))v2vt[10])(allocator, 0x20, 0);
    if (paragraphFormat) {
        paragraphFormat->refCount = 1;
        paragraphFormat->unk08 = 0;
        paragraphFormat->unk10 = 0;
        paragraphFormat->unk18 = 0;
    } else {
        paragraphFormat = 0;
    }

    int* defaultParagraphFormat = (int*)self->pDefaultParagraphFormat;
    if (defaultParagraphFormat) {
        if (--*defaultParagraphFormat == 0) {
            GFxTextParagraphFormat_FreeTabStops((char*)defaultParagraphFormat);
            ((void (*)(void*, void*))mvt->unk60)(mm, defaultParagraphFormat);
        }
    }
    *(void**)&self->pDefaultParagraphFormat = paragraphFormat;

    Struct_140e3b230_v7* formatMemory = (Struct_140e3b230_v7*)((void* (*)(void*, unsigned, unsigned))v2vt[10])(allocator, 0x48, 0);
    Struct_140e3b230_v7* textFormat = formatMemory;
    if (formatMemory) {
        formatMemory->refCount = 1;
        GFxValue_ctor_fcc30(&formatMemory->fontList, allocator);
        GFxValue_ctor_fcc30(&formatMemory->url, allocator);
        formatMemory->unk28 = 0;
        formatMemory->unk30 = 0;
        formatMemory->color = 0xFF000000;
        formatMemory->unk3C = 0;
        formatMemory->unk40 = 0;
        formatMemory->unk42 = 0;
    } else {
        textFormat = 0;
    }

    char* defaultTextFormat = (char*)self->pDefaultTextFormat;
    if (defaultTextFormat) {
        if (--*(int*)defaultTextFormat == 0) {
            GFxTextFormat_dtor(defaultTextFormat);
            ((void (*)(void*, void*))mvt->unk60)(mm, defaultTextFormat);
        }
    }
    *(void**)&self->pDefaultTextFormat = textFormat;
    return self;
}
