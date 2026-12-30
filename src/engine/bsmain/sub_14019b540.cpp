// name: BSHandleRefObject::AcquireRefFromSlot  // src: GUESS (confidence: low) (locks slot+8, spin-CASes refcount at objPtr+0xC via 0x30000001/0x40000000 states, then tail-calls a )
#include "types/Struct_140152b50.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14019b540_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019b540_slot {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14019b540_slot) == 0x10, "Struct_14019b540_slot layout");
}

namespace {
// Struct_14019b540_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b540_table {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_14019b540_table) == 0x22C, "Struct_14019b540_table layout");
}
struct BSStringPool__Entry;

// sub_14019b540: spin-acquire a refcount at (*slot)+0xC (state 0x30000001 -> 0x40000000), then tail-call sub_14019d710 with the global table entry.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* slotPool, void* item, unsigned int slotIndex);  // 14019d710
extern "C" char* DAT_14219dee8;

extern "C" long long sub_14019b540(s64* slot /* src: GUESS (medium) */) {
    unsigned int res;  // src: GUESS (medium)
    BSFixedString_Release(((Struct_14019b540_slot*)slot)->name);
    Struct_140152b50* objPtr = (Struct_140152b50*)(*slot);  // src: GUESS (medium)
    if (objPtr) {
        Struct_14019b540_table* table = (Struct_14019b540_table*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
        res = objPtr->refCountAndState;
        do {
            for (;;) {
                unsigned int prev = res;  // src: GUESS (medium)
                if (res == 0x30000001) break;
                res = _InterlockedCompareExchange(
                    (volatile long*)&objPtr->refCountAndState, res - 1, res);
                if (res == prev) return res;
            }
            // acquire: flip refcount state 0x30000001 -> 0x40000000
            res = _InterlockedCompareExchange(
                (volatile long*)&objPtr->refCountAndState, 0x40000000, 0x30000001);
        } while (res != 0x30000001);
        return ((long long (*)(char*, char*, unsigned int))BSResource_EntryDB_QueueReleasedEntry)(
            (char*)&table->releaseQueue, (char*)objPtr, table->unk228 + 1);
    }
    return res;
}
