// name: GFxAmpProfileFrame::operator*=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645, 2 matched callees agree; declared GFxAmpProfileFrame & GFxAmpProfileFrame::operator*=(unsigned int))
// sub_140e58b70: scales numeric fields and nested array elements of a structure by scale.
#include "types/GFxAmpMemItem.h"
#include "types/GFxAmpProfileFrame.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140e58b70_t110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e58b70_t110 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58b70_t110) == 0x40, "Struct_140e58b70_t110 layout");
}

namespace {
// Struct_140e58b70_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e58b70_self_2 {
    unsigned char _pad_0[0xC8];
    void* swdStats;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x38];
    void* memoryRoot;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140e58b70_self_2) == 0x110, "Struct_140e58b70_self_2 layout");
}

namespace {
// Struct_140e58b70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58b70_self {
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
static_assert(sizeof(Struct_140e58b70_self) == 0x120, "Struct_140e58b70_self layout");
}

extern "C" void* GFxAmpMemItem_multiply(void* tree /* src: GUESS (medium) */, unsigned int scale /* src: GUESS (high) */);  // 140e58a30

namespace {

struct structElem10 {
    uint64_t pad0;
    uint64_t val;
};

struct SubItem58Child {
    char pad0[0x20];
    structElem10* data;
    uint64_t count;
};

struct SubItem58 {
    char pad0[0x10];
    SubItem58Child** data;
    uint64_t count;
};

struct Elem20 {
    char pad0[0x10];
    uint32_t val32;
    uint32_t pad14;
    uint64_t val64;
};

struct SubItem60 {
    char pad0[0x10];
    Elem20* data;
    uint64_t count;
};

struct Elem18 {
    char pad0[0x10];
    uint64_t val64;
};

struct SubItem68 {
    char pad0[0x10];
    Elem18* data;
    uint64_t count;
};

struct ArrayB0Item {
    char pad0[0x58];
    SubItem58* sub58;
    SubItem60* sub60;
    SubItem68* sub68;
};

struct SubTree {
    char pad0[0x18];
    uint32_t val18;
    char pad1c[0x14];
    void** items;
    uint64_t count;
};

}  // namespace

// Multiplies every scalable field in the structure tree by the scale factor.
extern "C" void* sub_140e58b70(GFxAmpProfileFrame* self /* src: GUESS (high) */, unsigned int scale /* src: GUESS (high) */) {
    self->FramesPerSecond *= scale;
    self->AdvanceTime *= scale;
    self->TimelineTime *= scale;
    self->ActionTime *= scale;
    self->InputTime *= scale;
    self->MouseTime *= scale;
    self->GetVariableTime *= scale;
    self->SetVariableTime *= scale;
    self->InvokeTime *= scale;
    self->DisplayTime *= scale;
    self->TesselationTime *= scale;
    self->GradientGenTime *= scale;
    self->UserTime *= scale;
    self->LineCount *= scale;
    self->MaskCount *= scale;
    self->FilterCount *= scale;
    self->MeshCount *= scale;
    self->TriangleCount *= scale;
    self->DrawPrimitiveCount *= scale;
    self->StrokeCount *= scale;
    self->GradientFillCount *= scale;
    self->MeshThrashing *= scale;
    self->RasterizedGlyphCount *= scale;
    self->FontTextureCount *= scale;
    self->NumFontCacheTextureUpdates *= scale;
    self->FontThrashing *= scale;
    self->FontFill *= scale;
    self->FontFail *= scale;
    self->FontMisses *= scale;
    self->FontTotalArea *= scale;
    self->FontUsedArea *= scale;
    self->TotalMemory *= scale;
    self->ImageMemory *= scale;
    self->MovieDataMemory *= scale;
    self->MovieViewMemory *= scale;
    self->MeshCacheMemory *= scale;
    self->FontCacheMemory *= scale;
    self->VideoMemory *= scale;

    for (uint64_t i = 0; i < ((*(unsigned long long*)&self->MovieStats)); ++i) {
        ArrayB0Item* item = ((ArrayB0Item**)((*(void**)&self->SoundMemory)))[i];  // src: GUESS (low)

        SubItem58* s58 = item->sub58;
        for (uint64_t j = 0; j < s58->count; ++j) {
            SubItem58Child* child = s58->data[j];
            for (uint64_t k = 0; k < child->count; ++k) {
                child->data[k].val *= scale;
            }
        }

        SubItem60* s60 = item->sub60;
        for (uint64_t j = 0; j < s60->count; ++j) {
            s60->data[j].val32 *= scale;
            s60->data[j].val64 *= scale;
        }

        SubItem68* s68 = item->sub68;
        for (uint64_t j = 0; j < s68->count; ++j) {
            s68->data[j].val64 *= scale;
        }
    }

    SubItem60* sC8 = (SubItem60*)(((Struct_140e58b70_self_2*)self)->swdStats);  // src: GUESS (low)
    for (uint64_t i = 0; i < sC8->count; ++i) {
        sC8->data[i].val32 *= scale;
        sC8->data[i].val64 *= scale;
    }

    SubTree* t108 = (SubTree*)(((Struct_140e58b70_self_2*)self)->memoryRoot);  // src: GUESS (low)
    t108->val18 *= scale;
    for (uint64_t i = 0; i < t108->count; ++i) {
        GFxAmpMemItem_multiply(t108->items[i], scale);
    }

    GFxAmpMemItem* t110 = self->MemoryByStatId;  // src: GUESS (low)
    t110->Value *= scale;
    for (uint64_t i = 0; i < (((Struct_140e58b70_t110*)t110)->childCount); ++i) {
        GFxAmpMemItem_multiply((*(void***)&t110->Children)[i], scale);
    }

    GFxAmpMemItem* t118 = self->Images;  // src: GUESS (low)
    t118->Value *= scale;
    for (uint64_t i = 0; i < (((Struct_140e58b70_t110*)t118)->childCount); ++i) {
        GFxAmpMemItem_multiply((*(void***)&t118->Children)[i], scale);
    }

    return self;  // src: GUESS (low)
}
