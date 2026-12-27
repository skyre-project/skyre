// ExtraLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLock.h
#include "types/ExtraLock.h"
#include "types/BSExtraData.h"
#include "types/REFR_LOCK.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e99f8[];
extern "C" char DAT_1417e5f20[];
extern "C" int DAT_142077388;
extern "C" int DAT_1420773a0;
extern "C" int DAT_1420773b8;
extern "C" int DAT_1420773d0;
extern "C" int DAT_1420773e8;
namespace {

struct Item {
    uint8_t level;
    uint8_t pad1[7];
    uint64_t field8;
    uint8_t field10;
    uint8_t pad11[3];
    uint32_t field14;
    uint32_t field18;
};

__forceinline int GetBucket(int val) {
    if (val <= iLockLevelMaxVeryEasy)
        return 0;
    if (val <= iLockLevelMaxEasy)
        return 1;
    if (val <= iLockLevelMaxAverage)
        return 2;
    if (val <= iLockLevelMaxHard)
        return 3;
    return val <= iLockLevelMaxVeryHard ? 4 : 5;
}

}

// sub_14017d140  name: ExtraLock::~ExtraLock  // src: COMMONLIB (vtable slot 0x0: ~ExtraLock() override)
// sub_14017d140: run sub_140180eb0; if (flags & 1) free a1 with size 0x18; return a1.
__int64 ExtraLock::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d140);
    ExtraLock* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    // bit 0 of flags: the object was heap-allocated, so release it (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return ((__int64)self);  // src: GUESS (low)
}

// sub_140180eb0  name: ExtraLock::~ExtraLock  // src: LE_MAP (??1ExtraLock@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraLock::~ExtraLock-style dtor: reset vptrs, release self[2] (size 0x20), return BSExtraData vtable.
void** ExtraLock::Destruct() {
    SKD_FN(140180eb0);
    ExtraLock* self /* src: GUESS (medium) */ = this;
    // Vptr is set to ExtraLock first, then the owned buffer at +0x10 is freed.
    *((void**)self) = ExtraLock_vftable;
    operator_delete_sized(self->lock, 0x20);
    *((void**)self) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_140180ef0  name: ExtraLock::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140180ef0: inequality check on two records via bucketized level thresholds
unsigned int ExtraLock::IsNotEqual_140180ef0(BSExtraData* rhs) {
    SKD_FN(140180ef0);
    Item* item = *(Item**)((char*)rhs + 0x10);
    REFR_LOCK* lock = this->lock;

    if (lock->flags != item->field10)
        return (unsigned int)(bool)(true);
    if ((uint64_t)lock->key != item->field8)
        return (unsigned int)(bool)(true);
    if (GetBucket((uint8_t)lock->baseLevel) != GetBucket(item->level))
        return (unsigned int)(bool)(true);
    if (lock->numTries != item->field14)
        return (unsigned int)(bool)(true);
    if (lock->timesUnlocked != item->field18)
        return (unsigned int)(bool)(true);

    return (unsigned int)(bool)(false);
}
