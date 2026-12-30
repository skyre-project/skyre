// name: GFxGlyphFitter_CompactRecords  // src: GUESS (confidence: low) (takes the entries of a number out of the paged array and moves the others together)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compacts the node list and entry array for form id a2 (0x1C-byte entries, paged by 64); optionally releases the object at slot 5*a2.
#include "types/Struct_140ea0ae0.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_140e9e970_unk38_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e9e970_unk38_el {
    unsigned char glyphRecord[0x1C];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9e970_unk78_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9e970_unk78_el {
    unsigned int pendingCount;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];         // 04
};
}

namespace {
// Struct_140e9e970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e970_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9e970_obj) == 0x10, "Struct_140e9e970_obj layout");
}

namespace {
// Struct_140e9e970_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9e970_a1_el {
    unsigned char textureSlot[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140e9e970_a1_el) == 0x28, "Struct_140e9e970_a1_el layout");
}

namespace {
// Struct_140e9e970_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e970_v4 {
    unsigned char _pad_0[0x8];
    char* firstSlot;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e970_v4) == 0x10, "Struct_140e9e970_v4 layout");
}

namespace {
// Struct_140e9e970_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e970_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long index;           // 20  src: GUESS (low)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    void* pendingPages;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x38];
    unsigned int pendingRectCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0xA0C];
    unsigned char slotQueue[0x48];         // A88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char slotListHead[0x8];          // AD0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* firstSlot;                       // AD8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e970_a1) == 0xAE0, "Struct_140e9e970_a1 layout");
}

namespace {
// Struct_140e9e970_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e970_v21 {
    unsigned char _pad_0[0x58];
    void* texture;                        // 58  src: GUESS (medium)
    unsigned char changeHandler[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e970_v21) == 0x68, "Struct_140e9e970_v21 layout");
}

extern "C" long long GFxGlyphSlotQueue_releaseSlot(char* self, Struct_140ea0ae0* slot);  // 140ea2440

extern "C" long long sub_140e9e970(Struct_140e9e970_a1* glyphCache /* src: GUESS (medium) */, unsigned int textureIndex /* src: GUESS (medium) */, bool releaseTexture /* src: GUESS (medium) */) {
    Struct_140e9e970_v4* unkAD0 = (Struct_140e9e970_v4*)&glyphCache->slotListHead;
    Struct_140ea0ae0* slot = (Struct_140ea0ae0*)glyphCache->firstSlot;
    char* unk08;
    if ((char*)slot != (char*)unkAD0) {
        do {
            unk08 = (char*)slot->next;
            if (((unsigned)slot->textureIndexAndState & 0xffff3fffu) == textureIndex) {
                GFxGlyphSlotQueue_releaseSlot((char*)&glyphCache->slotQueue, slot);
                slot->prev->next = slot->next;
                *(char**)(slot->next) = (char*)slot->prev;
                *(void**)&slot->next = unkAD0->firstSlot;
                *(void**)&slot->prev = unkAD0;
                *(char**)(unkAD0->firstSlot) = (char*)slot;
                unkAD0->firstSlot = (char*)slot;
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
            char* unk38 = (char*)glyphCache->pendingPages;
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
    ((Struct_140e9e970_unk78_el*)(&glyphCache->pendingRectCount))[textureIndex].pendingCount = 0;
    if (releaseTexture) {
        Struct_140e9e970_v21* unk00 = (Struct_140e9e970_v21*)((Struct_140e9e970_a1_el*)glyphCache)[textureIndex].textureSlot;
        Struct_140e9e970_obj* obj = (Struct_140e9e970_obj*)unk00->texture;
        (*(void (**)(void*, void*))(obj->vtbl + 0x58))(obj, &unk00->changeHandler);
        obj = (Struct_140e9e970_obj*)unk00->texture;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
        if ((unsigned int)result == 1) {
            if (obj)
                (*(void (**)(void*, int))(obj->vtbl))(obj, 1);
        }
        unk00->texture = 0;
    }
    return result;
}
