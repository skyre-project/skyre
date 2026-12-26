// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
#include "types/ExtraDataList.h"
#include "types/ExtraPresenceBits.h"
#include "types/BaseExtraList.h"
#include "mem_tag_field_vcall.h"
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
namespace {
struct Lk {
    void* lockAddr;  // src: GUESS (medium)
    explicit Lk(void* lock /* src: GUESS (high) */) : lockAddr(lock) { BSReadWriteLock_LockForRead(lock); }
    ~Lk() {
        if (lockAddr) BSReadWriteLock_UnlockForRead(lockAddr);
    }
};
}
namespace {
struct Lk_140164840 {
    void* p;
    explicit Lk_140164840(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~Lk_140164840() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1401647c0  name: ExtraDataList::GetCanNotWear  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetCanNotWear: tests bit 61 of the presence bits, ExtraCannotWear (0x3d); equipping leaves such items out)
// sub_1401647c0 -- under lock this+0x18 (null-checked release): r = this->+0x10 ? (o->byte[7] >> 5) & 1 : 0. Compile: -EHs + lock guard.
unsigned char BaseExtraList::IsWornFlagSet() {
    SKD_FN(1401647c0);
    unsigned char result = 0;  // src: GUESS (medium)
    {
        Lk guard((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)
        ExtraPresenceBits* presenceBits = this->presence;  // src: GUESS (medium)
        if (presenceBits) result = (presenceBits->presenceBits56To63 >> 5) & 1;
    }
    return result;
}

// sub_140164840  name: ExtraDataList::HasLeveledItem  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::HasLeveledItem: tests bit 46 of the presence bits, ExtraLeveledItem (0x2e); stands between the other functions of ExtraDataList)
// sub_140164840 -- under lock this+0x18 (null-checked release): r = this->+0x10 ? (o->byte[5] >> 6) & 1 : 0; return r. Compile: -EHs + lock guard.
unsigned char BaseExtraList::IsPresenceBitSet() {
    SKD_FN(140164840);
    unsigned char isSet = 0;  // src: GUESS (low)
    {
        Lk_140164840 lk((char*)&((ExtraDataList*)this)->_lock);
        ExtraPresenceBits* presenceBits = this->presence;  // src: GUESS (medium)
        if (presenceBits) isSet = (presenceBits->presenceBits40To47 >> 6) & 1;
    }
    return isSet;  // src: GUESS (low)
}
