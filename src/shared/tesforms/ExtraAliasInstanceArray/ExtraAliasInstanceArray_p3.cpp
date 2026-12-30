// ExtraAliasInstanceArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAliasInstanceArray.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraAliasInstanceArray.cpp.
#include "types/ExtraAliasInstanceArray.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140188780_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188780_entry {
    unsigned char _pad_0[0x8];
    long long alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140188780_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140188780_target {
    unsigned char _pad_0[0x1C];
    unsigned int flags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140188780_target) == 0x20, "Struct_140188780_target layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
namespace {
struct LockG3 {
    char* l;
    __forceinline LockG3(char* lockAddr /* src: GUESS (medium) */) : l(lockAddr) { BSReadWriteLock_LockForRead(lockAddr); }
    __forceinline ~LockG3() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}

// sub_140188780  name: ExtraAliasInstanceArray::HasQuestObject  // src: FO4_PDB (ExtraAliasInstanceArray::HasQuestObject, obj order: same position between paired neighbours, sim 0.70)
// sub_140188780 -- under lock(+0x28): scan ptr array (+0x10,count +0x20) for entry whose target flag (bit2 of +0x1c) is set
unsigned char ExtraAliasInstanceArray::HasQuestObject() {
    SKD_FN(140188780);
    // Hold the read lock for the whole scan; released by the guard's destructor.
    LockG3 lockGuard((char*)&this->lock);  // src: GUESS (low)
    unsigned char found = 0;  // src: GUESS (high) -- result flag returned to caller
    if (this->aliases.size != 0) {
        long long* entry = (long long*)this->aliases.data;  // src: GUESS (medium) -- current array slot
        long long* entriesEnd = entry + this->aliases.size;  // src: GUESS (medium) -- one past last slot
        while (entry != entriesEnd) {
            if (*entry != 0) {
                Struct_140188780_target* target = (Struct_140188780_target*)((Struct_140188780_entry*)(*entry))->alias;  // src: GUESS (medium) -- object referenced by entry
                if (target != 0) {
                    found = (target->flags >> 2) & 1;
                    if (found != 0) break;
                }
            }
            entry++;
        }
    }
    return found;  // src: GUESS (low)
}
