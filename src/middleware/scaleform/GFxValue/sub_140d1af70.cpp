// name: GHashSetBase<GHashNode<GASString,GPtr<GASObject>>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1af70 -- Scaleform hash-table insert (chained scatter table, 0x20-byte entries: next/-2 empty at +0x10,
// key obj (refcounted) at +0x18, value at +0x20, refcounted (flag-masked) extra at +0x28). a1 = &table ptr,
// a2 = passed to the grow check, a3 = new entry {key*, value, extra*}, a4 = hash.
#include "types/Struct_140d2f370.h"
#include "types/Struct_140d1e7a0.h"

namespace {
// Struct_140d1af70_unk10_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d1af70_unk10_el {
    long long nextInChain;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140d1af70_v8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1af70_v8_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140d1af70_v8_el) == 0x20, "Struct_140d1af70_v8_el layout");
}

namespace {
// Struct_140d1af70_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1af70_v8 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v8) == 0x18, "Struct_140d1af70_v8 layout");
}

namespace {
// Struct_140d1af70_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1af70_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_unk18) == 0x18, "Struct_140d1af70_unk18 layout");
}

namespace {
// Struct_140d1af70_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v11) == 0x14, "Struct_140d1af70_v11 layout");
}

namespace {
// Struct_140d1af70_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v18) == 0x14, "Struct_140d1af70_v18 layout");
}

namespace {
// Struct_140d1af70_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v22) == 0x14, "Struct_140d1af70_v22 layout");
}

namespace {
// Struct_140d1af70_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v13) == 0x14, "Struct_140d1af70_v13 layout");
}

namespace {
// Struct_140d1af70_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v19 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v19) == 0x14, "Struct_140d1af70_v19 layout");
}

namespace {
// Struct_140d1af70_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1af70_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1af70_v23) == 0x14, "Struct_140d1af70_v23 layout");
}

namespace {
// Struct_140d1af70_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1af70_v16 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    long long name;                    // 18  src: GUESS (medium)
    long long memberValue;                    // 20  src: GUESS (low)
    long long memberObject;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1af70_v16) == 0x30, "Struct_140d1af70_v16 layout");
}

extern "C" void GHashSetBase_GHashNode_GASString_GPtr_GASObject_CheckExpand(long long** table, long long pmemAddr);  // 140d1e7a0
extern "C" long long GHashNode_assign_1ccd0(void*, void*);  // 140d1ccd0

extern "C" long long sub_140d1af70(Struct_140d1e7a0* self /* src: GUESS (medium) */, long long pmemAddr /* src: GUESS (medium) */, long long* pair /* src: GUESS (medium) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    long long result;
    GHashSetBase_GHashNode_GASString_GPtr_GASObject_CheckExpand((long long**)self, pmemAddr);
    unsigned long long slotIndex = *(unsigned long long*)((long long*)self->table + 1) & hashValue;
    ++*(long long*)self->table;
    Struct_140d2f370* unk00 = self->table;
    Struct_140d1af70_v16* occupiedEntry = (Struct_140d1af70_v16*)((Struct_140d1af70_v8_el*)unk00)[slotIndex].entry;
    long long unk10 = occupiedEntry->freeIndex;
    if (unk10 == -2) {
        occupiedEntry->freeIndex = -1;
        Struct_140d1af70_v11* unk18 = (Struct_140d1af70_v11*)*pair;
        occupiedEntry->name = (long long)unk18;
        ++unk18->refCount;
        result = pair[1];
        occupiedEntry->memberValue = result;
        Struct_140d1af70_v13* unk28 = (Struct_140d1af70_v13*)pair[2];
        if (unk28) {
            result = (unk28->refCount + 1) & 0x8fffffff;
            unk28->refCount = result;
            unk28 = (Struct_140d1af70_v13*)pair[2];
        }
        occupiedEntry->memberObject = (long long)unk28;
    } else {
        unsigned long long unk08 = unk00->sizeMask;
        unsigned long long freeIndex = slotIndex;
        do
            freeIndex = unk08 & (freeIndex + 1);
        while (((Struct_140d1af70_unk10_el*)(((Struct_140d1af70_v8*)unk00)->entries))[freeIndex].nextInChain != -2);
        Struct_140d1af70_v16* freeEntry = (Struct_140d1af70_v16*)((Struct_140d1af70_v8_el*)unk00)[freeIndex].entry;
        unsigned long long naturalIndex = (unsigned long long)((Struct_140d1af70_unk18*)occupiedEntry->name)->hashValue & unk08;
        if (naturalIndex == slotIndex) {
            freeEntry->freeIndex = unk10;
            Struct_140d1af70_v18* unk18 = (Struct_140d1af70_v18*)occupiedEntry->name;
            freeEntry->name = (long long)unk18;
            ++unk18->refCount;
            freeEntry->memberValue = occupiedEntry->memberValue;
            Struct_140d1af70_v19* unk28 = (Struct_140d1af70_v19*)occupiedEntry->memberObject;
            if (unk28) {
                unk28->refCount = (unk28->refCount + 1) & 0x8fffffff;
                unk28 = (Struct_140d1af70_v19*)occupiedEntry->memberObject;
            }
            freeEntry->memberObject = (long long)unk28;
            result = GHashNode_assign_1ccd0(&occupiedEntry->name, pair);
            occupiedEntry->freeIndex = freeIndex;
        } else {
            Struct_140d2f370* chainEntry = (Struct_140d2f370*)&((Struct_140d1af70_unk10_el*)(((Struct_140d1af70_v8*)unk00)->entries))[naturalIndex];
            long long i = chainEntry->entryCount;
            while ((unsigned long long)chainEntry->entryCount != slotIndex) {
                chainEntry = (Struct_140d2f370*)&((Struct_140d1af70_unk10_el*)(((Struct_140d1af70_v8*)unk00)->entries))[i];
                i = chainEntry->entryCount;
            }
            freeEntry->freeIndex = unk10;
            Struct_140d1af70_v22* unk18 = (Struct_140d1af70_v22*)occupiedEntry->name;
            freeEntry->name = (long long)unk18;
            ++unk18->refCount;
            freeEntry->memberValue = occupiedEntry->memberValue;
            Struct_140d1af70_v23* unk28 = (Struct_140d1af70_v23*)occupiedEntry->memberObject;
            if (unk28) {
                unk28->refCount = (unk28->refCount + 1) & 0x8fffffff;
                unk28 = (Struct_140d1af70_v23*)occupiedEntry->memberObject;
            }
            freeEntry->memberObject = (long long)unk28;
            chainEntry->entryCount = (long long)freeIndex;
            result = GHashNode_assign_1ccd0(&occupiedEntry->name, pair);
            occupiedEntry->freeIndex = -1;
        }
    }
    return result;
}
