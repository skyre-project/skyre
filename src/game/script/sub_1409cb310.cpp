// name: ScriptHolder_ReleaseHeldObject  // src: GUESS (confidence: medium) (decrements refcount at holder+8, frees 0x58-byte object on last release, called from HashTable::Eras)
#include <intrin.h>
// Refcounted release of a held object at holder+8; on last ref, tears down and frees (size 0x58).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1409cb310_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb310_holder {
    unsigned char _pad_0[0x8];
    long long heldReference;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409cb310_holder) == 0x18, "Struct_1409cb310_holder layout");
}

extern "C" void ClearEntriesAndFree(void*);  // 1401c6630
extern "C" void ReleaseAllEntries(void*);  // 1409cad00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1409cb310(Struct_1409cb310_holder* holder /* src: GUESS (medium) */) {
    __int64 heldObj = holder->heldReference;  // src: GUESS (medium)
    holder->unk10 = 0;
    s64 prevRefCount = 0;  // src: GUESS (medium)
    if (heldObj) {
        // Drop one reference; the last release tears the object down and frees it.
        prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)heldObj, -1);
        if ((int)prevRefCount == 1) {
            ClearEntriesAndFree((void*)(heldObj + 0x28));
            ReleaseAllEntries((void*)(heldObj + 8));
            return ((__int64 (*)(__int64, unsigned int))operator_delete_sized)(heldObj, 0x58);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
