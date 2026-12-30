// NiObjectNET: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectNET.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiObjectNET.cpp.
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eeb6d0_slots: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eeb6d0_slots {
    long long currentEntry;                    // 00  src: GUESS (low)
    long long nextEntry;                    // 08  src: GUESS (low)
};
}

namespace {
// Struct_140eeb6d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eeb6d0_item {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of NiRefObject)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eeb6d0_item) == 0x10, "Struct_140eeb6d0_item layout");
}
extern "C" char DAT_14331c618[];
namespace {
struct Lk {
    void* l;
    __forceinline Lk(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~Lk() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_140eeb6d0  name: NiObjectNET::SetExtraDataSize  // src: LE_MAP (order: between 140eeb530 and 140eeb7a0, callees or strings agree)
// sub_140eeb6d0 -- under global lock DAT_14331c618 (sub_140ce32d0/sub_140ce3520): remove element idx from the pointer array at self+0x20
// (u16 count @+0x28): if idx < count: release arr[idx] (rc@+8; vfn[1]), shift the tail down by one, --count, arr[count] = 0.
void NiObjectNET::RemoveExtraDataAt(unsigned short index /* src: GUESS (high) */) {
    SKD_FN(140eeb6d0);
    Lk lk(ExtraDataLock);
    if (index < this->extraDataSize) {
        Struct_140eeb6d0_item* item = (Struct_140eeb6d0_item*)((char**)this->extra)[(unsigned long long)index];  // src: GUESS (medium)
        if (item != nullptr) {
            // drop one reference; delete through the vtable when it was the last
            if (_InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1) ((NiRefObject*)item)->DeleteThis();
        }
        unsigned short count = this->extraDataSize;  // src: GUESS (medium)
        if ((int)(unsigned)index < (int)(count - 1)) {
            do {
                char* slots = (char*)this->extra;  // src: GUESS (medium)
                ((Struct_140eeb6d0_slots*)(&((unsigned long long*)slots)[(unsigned long long)index]))->currentEntry = ((Struct_140eeb6d0_slots*)(&((unsigned long long*)slots)[(unsigned long long)index]))->nextEntry;
                index = index + 1;
                count = this->extraDataSize;
            } while ((int)(unsigned)index < (int)(count - 1));
        }
        this->extraDataSize = count - 1;
        ((long long*)this->extra)[(unsigned long long)(unsigned short)(count - 1)] = 0;
    }
}
