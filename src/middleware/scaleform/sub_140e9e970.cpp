// name: GFxGlyphFitter_CompactRecords  // src: GUESS (confidence: low) (takes the entries of a number out of the paged array and moves the others together)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compacts the node list and entry array for form id a2 (0x1C-byte entries, paged by 64); optionally releases the object at slot 5*a2.
#include "types/Struct_140ea0ae0.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_140e9e970_unk38_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e9e970_unk38_el {
    unsigned char unk00[0x1C];  // 00
};
}

namespace {
// Struct_140e9e970_unk78_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9e970_unk78_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x24];         // 04
};
}

namespace {
// Struct_140e9e970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e970_obj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9e970_obj) == 0x10, "Struct_140e9e970_obj layout");
}

namespace {
// Struct_140e9e970_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9e970_a1_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140e9e970_a1_el) == 0x28, "Struct_140e9e970_a1_el layout");
}

namespace {
// Struct_140e9e970_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e970_v4 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140e9e970_v4) == 0x10, "Struct_140e9e970_v4 layout");
}

namespace {
// Struct_140e9e970_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e970_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long index;           // 20  src: GUESS (low)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    void* unk38;                        // 38
    unsigned char _pad_40[0x38];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0xA0C];
    unsigned char unkA88[0x48];         // A88  src: SHAPE (embedded object: address only)
    unsigned char unkAD0[0x8];          // AD0  src: SHAPE (embedded object: address only)
    void* unkAD8;                       // AD8
};
static_assert(sizeof(Struct_140e9e970_a1) == 0xAE0, "Struct_140e9e970_a1 layout");
}

namespace {
// Struct_140e9e970_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e970_v21 {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9e970_v21) == 0x68, "Struct_140e9e970_v21 layout");
}

extern "C" long long GFxGlyphSlotQueue_releaseSlot(char* self, Struct_140ea0ae0* slot);  // 140ea2440

extern "C" long long sub_140e9e970(Struct_140e9e970_a1* glyphCache /* src: GUESS (medium) */, unsigned int textureIndex /* src: GUESS (medium) */, bool releaseTexture /* src: GUESS (medium) */) {
    Struct_140e9e970_v4* unkAD0 = (Struct_140e9e970_v4*)&glyphCache->unkAD0;
    Struct_140ea0ae0* slot = (Struct_140ea0ae0*)glyphCache->unkAD8;
    char* unk08;
    if ((char*)slot != (char*)unkAD0) {
        do {
            unk08 = (char*)slot->unk08;
            if (((unsigned)slot->unk40 & 0xffff3fffu) == textureIndex) {
                GFxGlyphSlotQueue_releaseSlot((char*)&glyphCache->unkA88, slot);
                slot->unk00->unk08 = slot->unk08;
                *(char**)(slot->unk08) = (char*)slot->unk00;
                *(void**)&slot->unk08 = unkAD0->unk08;
                *(void**)&slot->unk00 = unkAD0;
                *(char**)(unkAD0->unk08) = (char*)slot;
                unkAD0->unk08 = (char*)slot;
            }
            slot = (Struct_140ea0ae0*)unk08;
        } while (unk08 != (char*)unkAD0);
    }

    unsigned long long unk20 = glyphCache->index;
    unsigned int index = 0;
    unsigned long long innerIndex = 0;
    if (unk20) {
        unsigned long long readIndex = 0;
        do {
            char* unk38 = (char*)glyphCache->unk38;
            unsigned int* sourceRecord = (unsigned int*)&((Struct_140e9e970_unk38_el*)(((char**)unk38)[(readIndex >> 6)]))[(readIndex & 0x3f)];
            if (sourceRecord[6] != textureIndex) {
                unsigned int secondWord = sourceRecord[1];
                unsigned int* destRecord = (unsigned int*)ARRAY_ELEMENT(Struct_140e9e970_unk38_el, (((char**)unk38)[((unsigned long long)index >> 6)]), (index & 0x3f));
                ++index;
                destRecord[0] = sourceRecord[0];
                destRecord[1] = secondWord;
                unsigned int sixthWord = sourceRecord[5];
                unsigned int fifthWord = sourceRecord[4];
                unsigned int fourthWord = sourceRecord[3];
                destRecord[2] = sourceRecord[2];
                destRecord[3] = fourthWord;
                destRecord[4] = fifthWord;
                destRecord[5] = sixthWord;
                destRecord[6] = sourceRecord[6];
            }
            unk20 = glyphCache->index;
            readIndex = ++innerIndex;
        } while (innerIndex < unk20);
    }
    if (index < unk20)
        glyphCache->index = index;

    long long result = 5ull * textureIndex;
    ((Struct_140e9e970_unk78_el*)(&glyphCache->unk78))[textureIndex].unk00 = 0;
    if (releaseTexture) {
        Struct_140e9e970_v21* unk00 = (Struct_140e9e970_v21*)((Struct_140e9e970_a1_el*)glyphCache)[textureIndex].unk00;
        Struct_140e9e970_obj* obj = (Struct_140e9e970_obj*)unk00->unk58;
        (*(void (**)(void*, void*))(obj->unk00 + 0x58))(obj, &unk00->unk60);
        obj = (Struct_140e9e970_obj*)unk00->unk58;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1);
        if ((unsigned int)result == 1) {
            if (obj)
                (*(void (**)(void*, int))(obj->unk00))(obj, 1);
        }
        unk00->unk58 = 0;
    }
    return result;
}
