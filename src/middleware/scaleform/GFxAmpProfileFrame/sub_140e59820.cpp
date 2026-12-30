// name: GFxAmpProfileFrame::operator/=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.637, 3 matched callees agree; declared GFxAmpProfileFrame & GFxAmpProfileFrame::operator/=(unsigned int))
// sub_140e59820: divides internal counters and nested array entries by a2
#include "types/GFxAmpProfileFrame.h"
#include <stdint.h>

namespace {
// Struct_140e59820_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e59820_obj_2 {
    unsigned char _pad_0[0xC8];
    void* functionStats;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x38];
    void* memoryItems;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140e59820_obj_2) == 0x110, "Struct_140e59820_obj_2 layout");
}

namespace {
// Struct_140e59820_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e59820_obj {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    void* unkB0;                        // B0
    unsigned long long unkB8;           // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;  // C8
    unsigned char _pad_D0[0x38];
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
};
static_assert(sizeof(Struct_140e59820_obj) == 0x120, "Struct_140e59820_obj layout");
}

extern "C" void* GFxAmpMemItem_operator(void* item /* src: GUESS (medium) */, unsigned int divisor /* src: GUESS (medium) */);  // 140e596e0

namespace {
struct Elem16 {
    uint64_t pad0;
    uint64_t val8;
};

struct Elem32 {
    uint64_t pad0;
    uint64_t pad8;
    uint32_t val10;
    uint32_t pad14;
    uint64_t val18;
};

struct Elem24 {
    uint64_t pad0;
    uint64_t pad8;
    uint64_t val10;
};

struct SubArr20 {
    char pad0[0x20];
    Elem16* data;
    uint64_t size;
};

struct Arr10_Ptr {
    char pad0[0x10];
    SubArr20** data;
    uint64_t size;
};

struct Arr10_32 {
    char pad0[0x10];
    Elem32* data;
    uint64_t size;
};

struct Arr10_24 {
    char pad0[0x10];
    Elem24* data;
    uint64_t size;
};

struct NodeB0 {
    char pad0[0x58];
    Arr10_Ptr* a58;
    Arr10_32* a60;
    Arr10_24* a68;
};

struct SubTree {
    char pad0[0x18];
    uint32_t count;
    char pad1C[0x14];
    void** items;
    uint64_t size;
};
}  // namespace

extern "C" void* sub_140e59820(GFxAmpProfileFrame* self /* src: GUESS (medium) */, unsigned int divisor /* src: GUESS (high) */) {
    GFxAmpProfileFrame* obj = self;  // raw view for the uint32 counters at 0x18..0xAC (src: GUESS (low))
    obj->FramesPerSecond /= divisor;
    obj->AdvanceTime /= divisor;
    obj->TimelineTime /= divisor;
    obj->ActionTime /= divisor;
    obj->InputTime /= divisor;
    obj->MouseTime /= divisor;
    obj->GetVariableTime /= divisor;
    obj->SetVariableTime /= divisor;
    obj->InvokeTime /= divisor;
    obj->DisplayTime /= divisor;
    obj->TesselationTime /= divisor;
    obj->GradientGenTime /= divisor;
    obj->UserTime /= divisor;
    obj->LineCount /= divisor;
    obj->MaskCount /= divisor;
    obj->FilterCount /= divisor;
    obj->MeshCount /= divisor;
    obj->TriangleCount /= divisor;
    obj->DrawPrimitiveCount /= divisor;
    obj->StrokeCount /= divisor;
    obj->GradientFillCount /= divisor;
    obj->MeshThrashing /= divisor;
    obj->RasterizedGlyphCount /= divisor;
    obj->FontTextureCount /= divisor;
    obj->NumFontCacheTextureUpdates /= divisor;
    obj->FontThrashing /= divisor;
    obj->FontFill /= divisor;
    obj->FontFail /= divisor;
    obj->FontMisses /= divisor;
    obj->FontTotalArea /= divisor;
    obj->FontUsedArea /= divisor;
    obj->TotalMemory /= divisor;
    obj->ImageMemory /= divisor;
    obj->MovieDataMemory /= divisor;
    obj->MovieViewMemory /= divisor;
    obj->MeshCacheMemory /= divisor;
    obj->FontCacheMemory /= divisor;
    obj->VideoMemory /= divisor;

    // array of nodes at +0xB0, count at +0xB8
    for (uint64_t i = 0; i < (*(unsigned long long*)&obj->MovieStats); ++i) {  // src: GUESS (medium)
        NodeB0* node = (((NodeB0**)(*(void**)&obj->SoundMemory)))[i];  // src: GUESS (low)
        Arr10_Ptr* list58 = node->a58;  // src: GUESS (low)
        for (uint64_t j = 0; j < list58->size; ++j) {  // src: GUESS (medium)
            SubArr20* subArr = list58->data[j];  // src: GUESS (low)
            for (uint64_t k = 0; k < subArr->size; ++k) {  // src: GUESS (medium)
                subArr->data[k].val8 /= divisor;
            }
        }
        Arr10_32* list60 = node->a60;  // src: GUESS (low)
        for (uint64_t j = 0; j < list60->size; ++j) {  // src: GUESS (medium)
            list60->data[j].val10 /= divisor;
            list60->data[j].val18 /= divisor;
        }
        Arr10_24* list68 = node->a68;  // src: GUESS (low)
        for (uint64_t j = 0; j < list68->size; ++j) {  // src: GUESS (medium)
            list68->data[j].val10 /= divisor;
        }
    }

    Arr10_32* listC8 = (Arr10_32*)(((Struct_140e59820_obj_2*)obj)->functionStats);  // src: GUESS (low)
    for (uint64_t i = 0; i < listC8->size; ++i) {  // src: GUESS (medium)
        listC8->data[i].val10 /= divisor;
        listC8->data[i].val18 /= divisor;
    }

    // three sub-trees at +0x108, +0x110, +0x118; each has a counter and child items
    SubTree* tree108 = (SubTree*)(((Struct_140e59820_obj_2*)obj)->memoryItems);  // src: GUESS (medium)
    tree108->count /= divisor;
    for (uint64_t i = 0; i < tree108->size; ++i) {  // src: GUESS (medium)
        GFxAmpMemItem_operator(tree108->items[i], divisor);
    }

    SubTree* tree110 = (SubTree*)obj->MemoryByStatId;  // src: GUESS (medium)
    tree110->count /= divisor;
    for (uint64_t i = 0; i < tree110->size; ++i) {  // src: GUESS (medium)
        GFxAmpMemItem_operator(tree110->items[i], divisor);
    }

    SubTree* tree118 = (SubTree*)obj->Images;  // src: GUESS (medium)
    tree118->count /= divisor;
    for (uint64_t i = 0; i < tree118->size; ++i) {  // src: GUESS (medium)
        GFxAmpMemItem_operator(tree118->items[i], divisor);
    }

    return self;  // src: GUESS (low)
}
