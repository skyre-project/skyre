// name: GHashSetBase<GHashNode<GASString,GPtr<GASObject>>>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1b680: hash-map insert/relink (0x20-byte entries), grows via sub_140d2f370 when load is high.
#include "types/Struct_140d2f370.h"
#include "types/Struct_140d1e7a0.h"
#include <windows.h>

namespace {
// Struct_140d1b680_v11_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1b680_v11_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140d1b680_v11_el) == 0x20, "Struct_140d1b680_v11_el layout");
}

namespace {
// Struct_140d1b680_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1b680_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b680_v17) == 0x14, "Struct_140d1b680_v17 layout");
}

namespace {
// Struct_140d1b680_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1b680_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b680_unk18) == 0x18, "Struct_140d1b680_unk18 layout");
}

namespace {
// Struct_140d1b680_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b680_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d1b680_v11) == 0x10, "Struct_140d1b680_v11 layout");
}

namespace {
// Struct_140d1b680_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1b680_k {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1b680_k) == 0x14, "Struct_140d1b680_k layout");
}

namespace {
// Struct_140d1b680_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b680_v12 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    void* movedNode;                        // 18  src: GUESS (low)
    long long memberValue;                    // 20  src: GUESS (low)
    long long memberObject;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1b680_v12) == 0x30, "Struct_140d1b680_v12 layout");
}

namespace {
// Struct_140d1b680_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b680_v15 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d1b680_v15) == 0x10, "Struct_140d1b680_v15 layout");
}

namespace {
// Struct_140d1b680_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b680_v20 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long movedNode;                    // 18  src: GUESS (low)
    long long memberValue;                    // 20  src: GUESS (low)
    long long memberObject;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1b680_v20) == 0x30, "Struct_140d1b680_v20 layout");
}

namespace {
// Struct_140d1b680_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1b680_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d1b680_v4) == 0x10, "Struct_140d1b680_v4 layout");
}
extern "C" long long GHashSetBase_GHashNode_GASString_GPtr_GASObject_setRawCapacity(Struct_140d1e7a0* self, void* heapOwner, unsigned long long newCount);  // 140d2f370
extern "C" long long GHashNode_assign_1cd60(long long* self, long long** a2);  // 140d1cd60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d1b680(Struct_140d1e7a0* self /* src: GUESS (medium) */, void* pmemAddr /* src: GUESS (medium) */, long long** pair /* src: GUESS (low) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    long long result;
    Struct_140d2f370* unk00;
    unsigned long long newCap, unk08, slotIndex, sizeMask, freeIndex, naturalIndex;
    Struct_140d2f370* tableData;
    Struct_140d1b680_v12* occupiedEntry;
    Struct_140d1b680_v20* freeEntry;
    long long unk10, oldNode, altNode, unk18, movedObject, movedNode, chainedObject, i;
    Struct_140d2f370* newValue;
    long long* chainLink;
    Struct_140d1b680_k* k;
    unk00 = self->table;
    if (unk00) {
        unk08 = unk00->sizeMask;
        if (5ULL * (unsigned long long)unk00->entryCount <= (unsigned long long)(4 * unk08 + 4))
            goto L6;
        newCap = 2 * unk08 + 2;
    } else {
        newCap = 8;
    }
    GHashSetBase_GHashNode_GASString_GPtr_GASObject_setRawCapacity(self, pmemAddr, newCap);
L6:
    slotIndex = (unsigned long long)self->table->sizeMask & hashValue;
    ++*(long long*)&self->table->entryCount;
    tableData = self->table;
    occupiedEntry = (Struct_140d1b680_v12*)((Struct_140d1b680_v11_el*)tableData)[slotIndex].entry;
    unk10 = occupiedEntry->freeIndex;
    if (unk10 == -2) {
        occupiedEntry->freeIndex = -1;
        k = (Struct_140d1b680_k*)**pair;
        occupiedEntry->movedNode = k;
        ++k->refCount;
        newValue = (Struct_140d2f370*)pair[1];
        result = newValue->entryCount;
        occupiedEntry->memberValue = result;
        altNode = newValue->sizeMask;
        if (altNode) {
            result = (((Struct_140d1b680_v17*)altNode)->refCount + 1) & 0x8fffffff;
            ((Struct_140d1b680_v17*)altNode)->refCount = result;
            altNode = newValue->sizeMask;
        }
        occupiedEntry->memberObject = altNode;
    } else {
        sizeMask = tableData->sizeMask;
        freeIndex = slotIndex;
        do {
            freeIndex = sizeMask & (freeIndex + 1);
        } while (((Struct_140d1b680_v11_el*)tableData)[freeIndex].nextInChain != -2);
        freeEntry = (Struct_140d1b680_v20*)((Struct_140d1b680_v11_el*)tableData)[freeIndex].entry;
        naturalIndex = (unsigned long long)((Struct_140d1b680_unk18*)occupiedEntry->movedNode)->hashValue & sizeMask;
        if (naturalIndex == slotIndex) {
            freeEntry->nextInChain = unk10;
            unk18 = (long long)occupiedEntry->movedNode;
            freeEntry->movedNode = unk18;
            ++((Struct_140d1b680_v17*)unk18)->refCount;
            freeEntry->memberValue = occupiedEntry->memberValue;
            movedObject = occupiedEntry->memberObject;
            if (movedObject) {
                ((Struct_140d1b680_v17*)movedObject)->refCount = (((Struct_140d1b680_v17*)movedObject)->refCount + 1) & 0x8fffffff;
                movedObject = occupiedEntry->memberObject;
            }
            freeEntry->memberObject = movedObject;
            result = GHashNode_assign_1cd60((long long*)&occupiedEntry->movedNode, pair);
            occupiedEntry->freeIndex = freeIndex;
        } else {
            chainLink = &((Struct_140d1b680_v11_el*)tableData)[naturalIndex].nextInChain;
            i = *chainLink;
            while (i != (long long)slotIndex) {
                chainLink = &((Struct_140d1b680_v11_el*)tableData)[i].nextInChain;
                i = *chainLink;
            }
            freeEntry->nextInChain = unk10;
            movedNode = (long long)occupiedEntry->movedNode;
            freeEntry->movedNode = movedNode;
            ++((Struct_140d1b680_v17*)movedNode)->refCount;
            freeEntry->memberValue = occupiedEntry->memberValue;
            chainedObject = occupiedEntry->memberObject;
            if (chainedObject) {
                ((Struct_140d1b680_v17*)chainedObject)->refCount = (((Struct_140d1b680_v17*)chainedObject)->refCount + 1) & 0x8fffffff;
                chainedObject = occupiedEntry->memberObject;
            }
            freeEntry->memberObject = chainedObject;
            *chainLink = freeIndex;
            result = GHashNode_assign_1cd60((long long*)&occupiedEntry->movedNode, pair);
            occupiedEntry->freeIndex = -1;
        }
    }
    return result;
}
