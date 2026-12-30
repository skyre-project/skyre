// BGSSynchronizedAnimationInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSynchronizedAnimationInstance.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSSynchronizedAnimationInstance.cpp.
#include "types/BGSSynchronizedAnimationInstance.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/VATS.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_BGSSynchronizedAnimationInstance_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BGSSynchronizedAnimationInstance_unk28_el {
    unsigned char unk00[0x18];  // 00
};
}

extern "C" void VATS_QuitVATSPlayback(VATS* self, bool forceUpdate, bool compact, bool a4);
extern "C" VATS* DAT_1431a5720;
extern "C" unsigned int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {

struct Entry {
    unsigned int id;
    char pad[0x14];
};

struct Container {
    char pad0[0x10];
    unsigned int lock[4];
    int cap;
    int pad24;
    union {
        Entry* heap;
        Entry inline_buf[3];
    };
    unsigned int size;

    __forceinline Entry* data() {
        return cap < 0 ? inline_buf : heap;
    }

    __forceinline Entry* begin() {
        return size ? data() : nullptr;
    }

    __forceinline Entry* end() {
        return size ? data() + size : nullptr;
    }
};

struct ReadLockGuard {
    unsigned int* p;
    __forceinline ReadLockGuard(unsigned int* l) : p(l) {
        ((void (*)(unsigned* lock))BSReadWriteLock_LockForRead)(l);
    }
    __forceinline ~ReadLockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct EndIter {
    Entry* ptr;
    __forceinline EndIter(Container* c) : ptr(c->end()) {}
    __forceinline ~EndIter() {}
};

}

// sub_14054d4c0  name: BGSSynchronizedAnimationInstance::ContainsCharacterRefr  // src: FO4_PDB (BGSSynchronizedAnimationInstance::ContainsCharacterRefr, grow rv6 G1)
// sub_14054d4c0 -- bool contains(key): under shared lock (self+0x10): iterate the small-vector at self+0x28 (count self->+0x70, stride 0x18; inline if
// +0x20 < 0 else heap pointer) until an entry's first dword equals *key; the end bound is recomputed each iteration as in retail.
bool BGSSynchronizedAnimationInstance::ContainsCharacterRefr(int* key /* src: GUESS (medium) */) {
    SKD_FN(14054d4c0);
    RLock lk((char*)&this->characterALock);  // src: GUESS (medium) read lock guard on this+0x10
    bool found = false;  // src: GUESS (high) result of the scan
    unsigned count = this->characters.size;  // src: GUESS (high) element count, from unk70
    int* it;  // src: GUESS (medium) iterator over entries
    if (count == 0) {
        it = 0;
    } else {
        char* base = (char*)&this->charactersData;  // src: GUESS (medium) inline storage starts at the charactersData slot
        if (this->charactersCapacity >= 0) base = (char*)this->charactersData;  // heap storage when charactersCapacity >= 0
        it = (int*)base;
    }
    for (;;) {
        int* end;  // src: GUESS (medium) end bound, recomputed each iteration
        if (count == 0) {
            end = 0;
        } else {
            char* elemBase = (char*)&this->charactersData;  // src: GUESS (low) element storage base
            if (this->charactersCapacity >= 0) elemBase = (char*)this->charactersData;
            end = (int*)&((Struct_BGSSynchronizedAnimationInstance_unk28_el*)elemBase)[(unsigned long long)count];
        }
        if (it == end || found) break;
        found = (*it == *key);
        it = it + 6;
    }
    return found;
}

// sub_14054f580  name: BGSSynchronizedAnimationInstance::characterFailedSceneImpl  // src: LE_MAP (?characterFailedSceneImpl@BGSSynchronizedAnimationInstance@@EBEXPBVhkbCharacter@@@Z, matched by vtable slot 0x9 of BGSSynchronizedAnimationInstance)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14054f580: scans small-array of 24-byte entries under read lock for DAT_143230774 and clears flag on match
void BGSSynchronizedAnimationInstance::characterFailedSceneImpl() {
    SKD_FN(14054f580);
    Container* container = (Container*)this;
    ReadLockGuard guard(container->lock);
    bool done = false;
    for (Entry* it = container->begin(); !done && it != EndIter(container).ptr; ++it) {
        if (it->id == hPlayer) {
            if (VATS_pInstance->mode != 0) {
                done = true;
                g_pPlayer->actorState1.lifeState &= 0x0FFFFFFFu;
                VATS_QuitVATSPlayback(VATS_pInstance, false, false, false);
            }
        }
    }
}
