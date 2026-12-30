// name: LoadElementArrayAndRefSource  // src: GUESS (confidence: low) (resizes a 0x38-byte element array from stream count, loads each element, swaps refcounted pointer at)
#include "types/NiRefObject.h"
#include "types/Struct_140875cb0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140876fc0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140876fc0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140876fc0_unk00_el) == 0x38, "Struct_140876fc0_unk00_el layout");
}

namespace {
// Struct_140876fc0_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140876fc0_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
};
static_assert(sizeof(Struct_140876fc0_cursor) == 0x38, "Struct_140876fc0_cursor layout");
}

namespace {
// Struct_140876fc0_newSrc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140876fc0_newSrc {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140876fc0_newSrc) == 0x10, "Struct_140876fc0_newSrc layout");
}

namespace {
// Struct_140876fc0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140876fc0_arr {
    Struct_140876fc0_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* aimController;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140876fc0_arr) == 0x20, "Struct_140876fc0_arr layout");
}
// sub_140876fc0: resize 0x38-byte element array to stream count, load elements from stream, swap refcounted source at +0x18
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void CombatAcquireItem_LoadGame(void* elem, BGSLoadGameBuffer* stream);  // 140875cb0
extern "C" void CombatBehaviorTreeNodeObjectBase_InitElementRange(void* arr, unsigned int from, unsigned int n);  // 140878ec0

extern "C" unsigned long long sub_140876fc0(Struct_140876fc0_arr* arr /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    unsigned newCount = stream->ReadVarCount();  // element count read from stream (src: GUESS (low))
    if (newCount != 0 && newCount != arr->count) {
        unsigned oldCount = arr->count;  // src: GUESS (high)
        unsigned capacity = arr->capacity;  // src: GUESS (high)
        if (newCount > capacity) {
            bool ok;  // src: GUESS (high)
            // grow: realloc-with-gap when data exists, plain allocate when empty
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x38);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x38);  // src: GUESS (low)
            if (ok) {
                CombatBehaviorTreeNodeObjectBase_InitElementRange(arr, oldCount, newCount - oldCount);  // src: GUESS (low)
                arr->count = newCount;
            }
        } else if (newCount >= oldCount) {
            if (newCount != oldCount) {
                // zero the newly added elements
                Struct_140876fc0_cursor* cursor = (Struct_140876fc0_cursor*)(arr->entries)[(unsigned long long)oldCount].unk00;  // src: GUESS (medium)
                unsigned fresh = newCount - oldCount;  // src: GUESS (medium)
                do {
                    *(unsigned*)cursor = 0;
                    cursor->unk08 = 0;
                    cursor->unk10 = 0;
                    cursor->unk18 = 0;
                    cursor->unk20 = 0;
                    cursor->unk28 = 0;
                    ++cursor;
                } while (--fresh);
            }
            arr->count = newCount;
        } else {
            arr->count = newCount;
        }
    } else {
        arr->count = newCount;
    }

    // load each element from the stream
    if (newCount) {
        u64 remaining = newCount;  // src: GUESS (medium)
        unsigned long long offset = 0;  // src: GUESS (medium)
        do {
            Struct_140875cb0* elem = (Struct_140875cb0*)((char*)arr->entries + offset);  // src: GUESS (medium)
            CombatAcquireItem_LoadGame(elem, stream);
            CombatAcquireItem_LoadGame(&elem->secondaryItem[0], stream);
            stream->LoadDataEndian(&elem->unk30, 4);
            offset += 0x38;
        } while (--remaining);
    }

    // swap the refcounted source held at +0x18; release the old one when its count hits 1 -> 0
    unsigned long long newSrc = (unsigned long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldSrc = (volatile long*)arr->aimController;  // src: GUESS (medium)
    if (oldSrc != (volatile long*)newSrc) {
        if (newSrc)
            _InterlockedIncrement((volatile long*)((Struct_140876fc0_newSrc*)newSrc)->refCount);
        *(unsigned long long*)&arr->aimController = newSrc;
        if (oldSrc) {
            newSrc = (unsigned)_InterlockedExchangeAdd(oldSrc + 2, -1);
            if ((unsigned)newSrc == 1)
                return ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSrc)->DeleteThis)(oldSrc);
        }
    }
    return newSrc;  // src: GUESS (low)
}
