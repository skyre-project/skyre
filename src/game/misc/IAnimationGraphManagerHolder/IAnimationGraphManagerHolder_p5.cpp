// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/IAnimationGraphManagerHolder.h"
#include "mem_tag_scope_alloc_free.h"
#include "skd_ints.h"
namespace {
// Struct_1406b7d50_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7d50_owner {
    unsigned char _pad_0[0x40];
    int entryCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* entries;                        // 48  src: GUESS (low)
    unsigned int entryCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char lock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7d50_owner) == 0xA8, "Struct_1406b7d50_owner layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" int RagdollSystemUtils_UpdateRagdollConstraints_call(void*, void*);  // 140556140
namespace {
struct Ref19 {
    char* p;
    ~Ref19() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)(p + 8), -1) == 1) (*(void (**)(void*, int)) * (char**)p)(p, 1);
        }
    }
};
struct SpinG {
    unsigned* l;
    ~SpinG() {
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((long*)&l[1]);
                }
            }
        }
    }
};
}

// sub_1406b7d50  name: IAnimationGraphManagerHolder::UpdateRagdollConstraints  // src: GUESS (confidence: medium) (runs RagdollSystemUtils::UpdateRagdollConstraints over every graph; called after moving or adding the ragdoll)
// sub_1406b7d50 -- fetch a counted owner object through virtual +0x10(&ref); if it succeeds, under alloc-tag 0x3a and the
// owner's recursive lock (+0xa0, thread-id owner) feed each entry of its inline/heap array (+0x48, count +0x50) to
// sub_140556140(arg, &entry) until one returns != 1. The lock and the ref are released on exit.
void IAnimationGraphManagerHolder::UpdateRagdollConstraints_b7d50(void* arg /* src: GUESS (low) */) {
    SKD_FN(1406b7d50);  // src: GUESS (confidence: low) (read off the code: this -> IAnimationGraphManagerHolder)
    u64 idx = 0;  // src: GUESS (medium)
    Ref19 ref;  // src: GUESS (medium)
    ref.p = 0;
    if ((char)this->GetAnimationGraphManagerImpl(&ref.p) != 0) {
        Struct_1406b7d50_owner* owner = (Struct_1406b7d50_owner*)ref.p;  // src: GUESS (medium)
        AutoMemContext tag(MC_HAVOK_BEHAVIOR);  // src: GUESS (low)
        SpinG ownerLock;  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(&ownerLock.l, &owner->lock);
        int result = 1;  // src: GUESS (medium)
        if (owner->entryCount != 0) {
            do {
                if (result != 1) break;
                unsigned long long* entries = (unsigned long long*)&owner->entries;  // src: GUESS (medium)
                if (owner->entryCapacity >= 0) entries = (unsigned long long*)owner->entries;
                result = RagdollSystemUtils_UpdateRagdollConstraints_call(arg, entries + idx);
                idx = (unsigned)idx + 1;
            } while ((unsigned)idx < owner->entryCount);
        }
    }
}
