// ExtraGuardedRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGuardedRefData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraGuardedRefData.cpp.
#include "types/ExtraGuardedRefData.h"
#include "types/Actor.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_1401866b0_entriesPtr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401866b0_entriesPtr_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1401866b0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401866b0_dst {
    unsigned int formKey;                 // 00  src: GUESS (low)
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401866b0_dst) == 0x10, "Struct_1401866b0_dst layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cur, unsigned int elem);  // 140ce0a20
extern "C" bool sub_140186a90(const void* entry, const void* key);
struct Functor {
    void* vt;
    void* arr;
};

// sub_1401866b0  name: ExtraGuardedRefData::AddGuard  // src: FO4_PDB (?AddGuard@ExtraGuardedRefData@@QEAAXPEAVActor@@_K_N@Z, matched within its source file (tools: small pool), confidence: medium: score 22.8, gap 19.7)
// sub_1401866b0 -- under alloc tag: find entry (12-byte) matching key via predicate, else append; store key/val/flag
void ExtraGuardedRefData::AddGuard(Actor* ref /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1401866b0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)  -- allocation tag scope
    unsigned formKey = ref->formID;  // src: GUESS (medium)  -- key read from ref+0x14
    long long* entriesPtr = (long long*)&this->guards;  // src: GUESS (medium)  -- address of the entry buffer pointer
    unsigned foundIndex = 0xffffffffu;  // src: GUESS (medium)  -- 0xffffffff means "not found"
    unsigned count = this->guards.size;  // src: GUESS (medium)  -- number of live entries
    unsigned i = 0;  // src: GUESS (high)
    if (count != 0) {
        do {
            if (foundIndex != 0xffffffffu) break;
            unsigned next = i + 1;  // src: GUESS (high)
            if (sub_140186a90((char*)&((Struct_1401866b0_entriesPtr_el*)(*entriesPtr))[(unsigned long long)i], &formKey) != 0) foundIndex = i;
            i = next;
        } while (i < count);
    }
    if (foundIndex == 0xffffffffu) {
        Functor functor;  // src: GUESS (medium)  -- predicate/grow callback state
        functor.vt = vtbl_1417e16e8;
        functor.arr = entriesPtr;
        foundIndex = BSTArrayBase_AddUninitialized(&this->guards.size, &functor, this->guards.capacity, 0xc);  // append new slot
    }
    Struct_1401866b0_dst* dst = (Struct_1401866b0_dst*)&((Struct_1401866b0_entriesPtr_el*)(*entriesPtr))[(unsigned long long)foundIndex];  // src: GUESS (medium)  -- 12-byte entry
    dst->formKey = formKey;
    dst->unk04 = val;
    dst->unk08 = flag;
}
