// name: GFxFontCacheManagerImpl::VerifyBatchPackage  // src: GUESS (confidence: low) (checks the glyphs of a batch against the cache for a size and moves the used texture slots to the front)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e708c0: scan a2's record list, unlink matching entries into a1+0xB60 list, return 1 on full scan.
#include "types/GFxDisplayContext.h"
#include "types/Struct_140e708c0.h"
#include "types/Struct_140e6f050.h"
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e708c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e708c0_self {
    unsigned char _pad_0[0xC20];
    unsigned char unkC20;  // C20
};
}

namespace {
// Struct_140e708c0_unk10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk10_2 {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
static_assert(sizeof(Struct_140e708c0_unk10_2) == 0x42, "Struct_140e708c0_unk10_2 layout");
}

namespace {
// Struct_140e708c0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140e708c0_unk20_el) == 0x30, "Struct_140e708c0_unk20_el layout");
}

namespace {
// Struct_140e708c0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk68 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140e708c0_unk68) == 0x20, "Struct_140e708c0_unk68 layout");
}

namespace {
// Struct_140e708c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e708c0_unk00) == 0x10, "Struct_140e708c0_unk00 layout");
}

namespace {
// Struct_140e708c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140e708c0_unk10) == 0x18, "Struct_140e708c0_unk10 layout");
}

namespace {
// Struct_140e708c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e708c0_a1 {
    unsigned char _pad_0[0xB60];
    void* freeNode;  // B60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e708c0_a1) == 0xB68, "Struct_140e708c0_a1 layout");
}

namespace {
// Struct_140e708c0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v13 {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    char unk0A;                         // 0A
    char unk0B;                         // 0B
    char unk0C;                         // 0C
    char unk0D;                         // 0D
    char unk0E;                         // 0E
    char unk0F;                         // 0F
    void* freeNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e708c0_v13) == 0x18, "Struct_140e708c0_v13 layout");
}

namespace {
// Struct_140e708c0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v14 {
    void* freeNode;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e708c0_v14) == 0x10, "Struct_140e708c0_v14 layout");
}

namespace {
// Struct_140e708c0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v9 {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    char unk0A;                         // 0A
    char unk0B;                         // 0B
    char unk0C;                         // 0C
    char unk0D;                         // 0D
    char unk0E;                         // 0E
    char unk0F;                         // 0F
    Struct_140e708c0_unk10* glyphNode;      // 10  src: GUESS (low)
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140e708c0_v9) == 0x20, "Struct_140e708c0_v9 layout");
}
extern "C" long long GFxFontCacheManagerImpl_setRenderer(char* self, char* renderer);  // 140e73970

extern "C" unsigned int DAT_1420ce7f4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e708c0(Struct_140e708c0_a1* self, Struct_140e708c0* object /* src: GUESS (low) */, GFxDisplayContext* context /* src: GUESS (medium) */, float heightRatio /* src: GUESS (medium) */) {
    GFxFontCacheManagerImpl_setRenderer((char*)self, ((Struct_140e708c0_unk68*)(void*)context->pRenderConfig)->unk18);
    if (!object || (char*)object->unk18 != (char*)self)
        return 0;
    Struct_140e6f050* unk10 = object->unk10;
    if (!unk10 || unk10->unk71)
        return 0;
    bool nz = heightRatio != 0.0f;
    unsigned int index = 0;
    if (!unk10->unk28)
        return 1;
    do {
        Struct_140e708c0_v9* unk00 = (Struct_140e708c0_v9*)((Struct_140e708c0_unk20_el*)unk10->unk20)[(size_t)index].unk00;
        if (nz && unk00->glyphNode && unk00->unk0A) {
            float scaledSize = (float)unk00->unk18 * heightRatio + 0.5f;
            unsigned int paddedSize = ((unsigned int)((int)scaledSize + 3) >> 2) + (unsigned int)scaledSize;
            int slotHeight = paddedSize > 0xFF ? 0xFF : (int)GFxFontCacheManagerImpl_FontSizeRamp[((Struct_140e708c0_self*)((char*)self + paddedSize))->unkC20];
            if (slotHeight != (unsigned char)unk00->unk0A)
                return 0;
        }
        Struct_140e708c0_v13* glyphNode = (Struct_140e708c0_v13*)unk00->glyphNode;
        if (glyphNode) {
            if (unk00->unk00 != glyphNode->unk00 || unk00->unk08 != glyphNode->unk08 || unk00->unk0A != glyphNode->unk0A || unk00->unk0B != glyphNode->unk0B || unk00->unk0C != glyphNode->unk0C || unk00->unk0D != glyphNode->unk0D || unk00->unk0E != glyphNode->unk0E || unk00->unk0F != glyphNode->unk0F)
                return 0;
            Struct_140e708c0_v14* freeNode = (Struct_140e708c0_v14*)glyphNode->freeNode;
            ((Struct_140e708c0_unk00*)freeNode->freeNode)->unk08 = freeNode->unk08;
            *(void**)freeNode->unk08 = freeNode->freeNode;
            freeNode->freeNode = self->freeNode;
            freeNode->unk08 = &self->freeNode;
            ((Struct_140e708c0_unk00*)self->freeNode)->unk08 = freeNode;
            self->freeNode = freeNode;
            if (((char*)self)[0x48])
                ((Struct_140e708c0_unk10_2*)unk00->glyphNode->unk10)->unk40 |= 0x8000u;
        }
        index++;
    } while ((unsigned long long)index < unk10->unk28);
    return 1;
}
