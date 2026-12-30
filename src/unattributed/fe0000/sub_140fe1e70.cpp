// name: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject>>>::RemoveAt  // src: FO4_PDB (order: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::RemoveAt; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 205, here 221)
// Refcounted slot take/swap: moves slot a3 of a1's table into *a2 with refcount handling.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140fe1e70_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1e70_oldRef {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe1e70_oldRef) == 0xC, "Struct_140fe1e70_oldRef layout");
}

namespace {
// Struct_140fe1e70_taken: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1e70_taken {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe1e70_taken) == 0xC, "Struct_140fe1e70_taken layout");
}

namespace {
struct SlotHold {
    volatile signed __int32* p;
    SlotHold() : p(nullptr) {}
    ~SlotHold() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" volatile signed __int32** sub_140fe1e70(clib::NiTArray<void>* table /* src: GUESS (medium) */, volatile signed __int32** out /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SlotHold hold;  // src: GUESS (high) scope guard releasing the local ref
    // table+0x12: slot count; index past it clears the output
    if (index >= table->freeIdx) {
        *out = nullptr;
        return out;  // src: GUESS (low)
    }
    volatile Struct_140fe1e70_taken* taken = (Struct_140fe1e70_taken*)*(volatile signed __int32**)((char*)table->data + 8 * (__int64)index);  // src: GUESS (medium)
    if (taken) {
        _InterlockedIncrement((volatile long*)&taken->refCount);
    }
    volatile signed __int32** slotPtr = (volatile signed __int32**)((char*)table->data + 8 * (__int64)index);  // src: GUESS (medium)
    volatile Struct_140fe1e70_oldRef* oldRef = (Struct_140fe1e70_oldRef*)*slotPtr;  // src: GUESS (medium)
    if (oldRef) {
        *slotPtr = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    if (taken)
        --table->size;
    unsigned short newCount = table->freeIdx - 1;  // src: GUESS (low)
    if (index == (unsigned int)newCount)
        table->freeIdx = newCount;
    *out = &taken->unk00;
    if (taken)
        _InterlockedIncrement((volatile long*)&taken->refCount);
    *out = &taken->unk00;
    hold.p = &taken->unk00;
    return out;  // src: GUESS (low)
}
