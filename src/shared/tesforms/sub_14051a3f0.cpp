// name: QueuedHandleSmartPtr_Assign_14051a3f0  // src: GUESS (confidence: medium) (copy-assign of a smart pointer whose count is at +0xc: add-ref *src, swap into *dst, release the old one through sub_140514e00; callers pass self+0x20, self+0x8)
// Smart-pointer copy assignment: takes a reference on *src (lock inc [+0xc]), and when it differs from *dst stores
// it and releases the previous *dst with sub_140514e00 (called even for a null old value, as retail does). When both are
// the same object the extra reference is dropped inline: count 0x30000001 -> 0x40000000 queues the object on the
// manager's list (DAT_1431fd0e8 + 0x1f8, stamp = [+0x228] + 1), any other count is decremented.
// Retail keeps four temporaries with a destructor flag byte (3 / 0xc); only the one holding the new reference can
// be non-null, so the three dead releases are not written.
#include "types/Struct_1405152e0.h"
#include "types/Struct_1405108c0.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct QueuedTerrainDowngradeLink;

namespace {
// Struct_14051a3f0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a3f0_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_14051a3f0_mgr) == 0x22C, "Struct_14051a3f0_mgr layout");
}

namespace {
// Struct_14051a3f0_srcSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a3f0_srcSlot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051a3f0_srcSlot) == 0x8, "Struct_14051a3f0_srcSlot layout");
}

extern "C" void BSResource_ReleaseEntryRef_14e00(QueuedTerrainDowngradeLink* p);  // 140514e00
extern "C" void BSResource_EntryQueue_Push_14ca0(void* base, void* val, unsigned int param3);  // 140514ca0
extern "C" char* DAT_1431fd0e8;

extern "C" void sub_14051a3f0(char** dst /* src: GUESS (medium) destination smart-pointer slot */, Struct_14051a3f0_srcSlot* srcSlot /* src: GUESS (high) */) {
    Struct_1405152e0* p = (Struct_1405152e0*)srcSlot->entry;  // src: GUESS (medium) object being copied
    if (p)
        _InterlockedIncrement((volatile long*)&p->refCountAndState);
    Struct_1405152e0* old = (Struct_1405152e0*)*dst;  // src: GUESS (medium) previous value, released below
    if (p != old) {
        *dst = (char*)p;
        BSResource_ReleaseEntryRef_14e00((QueuedTerrainDowngradeLink*)old);
        return;
    }
    if (!p)
        return;
    Struct_14051a3f0_mgr* mgr = (Struct_14051a3f0_mgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium) manager whose list receives queued objects
    long cur = p->refCountAndState;  // src: GUESS (medium) current reference count
    long seen;  // src: GUESS (medium) count observed before a compare-exchange
    do {
        for (;;) {
            seen = cur;
            if (cur == 0x30000001)
                break;
            cur = _InterlockedCompareExchange((volatile long*)&p->refCountAndState, cur - 1, cur);
            if (cur == seen)
                return;
        }
        cur = _InterlockedCompareExchange((volatile long*)&p->refCountAndState, 0x40000000, 0x30000001);
    } while (cur != 0x30000001);
    BSResource_EntryQueue_Push_14ca0(&mgr->releaseQueue, p, mgr->unk228 + 1);
}
