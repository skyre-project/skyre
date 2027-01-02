// name: BShkbAnimationGraph::ReconcileBoundChannels  // src: GUESS (confidence: low) (goes over the bound channels and joins their hashes; BSAnimationGraphManager::ReconcileBoundChannels calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/Struct_140bcf570.h"
#include "types/BShkbAnimationGraph.h"

namespace {
// Struct_140bcfa30_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcfa30_v10 {
    unsigned char _pad_0[0x80];
    int freeCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcfa30_v10) == 0x84, "Struct_140bcfa30_v10 layout");
}

namespace {
// Struct_140bcfa30_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcfa30_v11 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcfa30_v11) == 0x18, "Struct_140bcfa30_v11 layout");
}

namespace {
// Struct_140bcfa30_a2_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bcfa30_a2::unk08; class not known)
struct Struct_140bcfa30_a2_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bcfa30_a2_unk08) == 0x10, "Struct_140bcfa30_a2_unk08 layout");
}

namespace {
// Struct_140bcfa30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfa30_a2 {
    unsigned char _pad_0[0x8];
    Struct_140bcfa30_a2_unk08* names;   // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bcfa30_a2) == 0x20, "Struct_140bcfa30_a2 layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" unsigned BSTArrayBase_SetAllocSize(void*, void*, unsigned, int, int);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20

namespace {
struct Scrap {
    void* volatile vt;
    void* arr;
    Scrap(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~Scrap() { vt = vtbl_1417e1408; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140bcfa30(BShkbAnimationGraph* self, Struct_140bcfa30_a2* object /* src: GUESS (low) */) {
    char* unk08 = (char*)object->names;
    unsigned long long visitEnd = 0;
    unsigned* unk18 = &object->count;
    if (unk08) {
        if (*unk18) {
            unsigned long long remaining = *unk18;
            do {
                BSFixedString_Release(unk08);
                unk08 += 8;
                --remaining;
            } while (remaining);
        }
        *unk18 = 0;
    }
    BShkbHkxDB__ProjectDBData* projectDBData = self->projectDBData;
    int auiNewAllocSize = (int)projectDBData->variableIndexMap.capacity - (((Struct_140bcfa30_v10*)projectDBData)->freeCount);
    unsigned long long result;
    {
        Scrap fn(((char*)object));
        result = BSTArrayBase_SetAllocSize(unk18, &fn, object->capacity, auiNewAllocSize, 8);
    }
    projectDBData = self->projectDBData;
    Struct_140bcfa30_v11* cursor = 0;
    unsigned long long channelsEnd = 0;
    unsigned long long unk98 = (unsigned long long)projectDBData->variableIndexMap.entries;
    if (unk98) {
        char stopped = 0;
        channelsEnd = unk98 + 0x18ull * projectDBData->variableIndexMap.capacity;
        cursor = (Struct_140bcfa30_v11*)unk98;
        do {
            if ((unsigned long long)cursor >= channelsEnd)
                break;
            if (cursor->next)
                stopped = 1;
            else
                ++cursor;
        } while (!stopped);
        result = projectDBData->variableIndexMap.capacity;
        visitEnd = unk98 + 0x18 * result;
    }
    while ((unsigned long long)cursor != visitEnd) {
        {
            Scrap fn(((char*)object));
            result = BSTArrayBase_AddUninitialized(unk18, &fn, object->capacity, 8);
        }
        if ((unsigned)result != 0xffffffffu)
            BSFixedString_ctor_b1040(&((unsigned long long*)object->names)[(unsigned)result], cursor);
        do
            ++cursor;
        while ((unsigned long long)cursor < channelsEnd && !cursor->next);
    }
    return result;
}
