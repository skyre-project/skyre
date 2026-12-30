// name: ProcessScatterTableDetach  // src: GUESS (confidence: low) (holds spinlock at +0x120, walks scatter table at +0xB0 skipping empty slots, detaches flagged object)
// sub_1409a0fe0: iterates scatter table at +0x90 under BSSpinLock at +0x120, detaching entries with flag bit 28
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409a0fe0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a0fe0_unk00 {
    unsigned char _pad_0[0x380];
    unsigned char unk380[0x8];  // 380  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409a0fe0_unk00) == 0x388, "Struct_1409a0fe0_unk00 layout");
}

namespace {
// Struct_1409a0fe0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0fe0_a2 {
    void* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a0fe0_a2) == 0x8, "Struct_1409a0fe0_a2 layout");
}

namespace {
// Struct_1409a0fe0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0fe0_res {
    unsigned char _pad_0[0x30];
    void* mgr;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a0fe0_res) == 0x38, "Struct_1409a0fe0_res layout");
}

namespace {
// Struct_1409a0fe0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0fe0_sub {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409a0fe0_sub) == 0x18, "Struct_1409a0fe0_sub layout");
}

namespace {
// Struct_1409a0fe0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a0fe0_obj {
    Struct_1409a0fe0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    Struct_1409a0fe0_sub* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a0fe0_obj) == 0x48, "Struct_1409a0fe0_obj layout");
}

namespace {

struct SpinLock {
    volatile unsigned int ownerThread;
    volatile long lockCount;

    __forceinline bool TryAcq() noexcept {
        bool r = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        _ReadWriteBarrier();
        return r;
    }

    __forceinline void Lock() noexcept {
        unsigned int tid = GetCurrentThreadId();
        _mm_lfence();
        if (ownerThread == tid) {
            _InterlockedIncrement(&lockCount);
        } else {
            unsigned int spins = 0;
            if (!TryAcq()) {
                _mm_pause();
                if (!TryAcq()) {
                    do {
                        ++spins;
                        Sleep(spins >= 0x2710 ? 1u : 0u);
                    } while (!TryAcq());
                }
                _mm_lfence();
            }
            ownerThread = tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        if (ownerThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        l->Lock();
    }
    __forceinline ~SpinLockGuard() {
        lock->Unlock();
    }
};

struct Entry {
    Struct_1409a0fe0_obj* val;
    void* next;
};

struct Iter {
    Entry* cur;
    Entry* end;
};

__forceinline bool hasBit28(unsigned int v) {
    return (unsigned char)(v >> 28) & 1;
}

}  // namespace

extern "C" unsigned char sub_1409a0fe0(TESObjectCELL* self, Struct_1409a0fe0_a2* context /* src: GUESS (medium) */) {
    SpinLockGuard guard((SpinLock*)&self->spinLock);  // src: GUESS (confidence: low) (read off the code: member none)

    Iter it;
    it.cur = nullptr;
    it.end = nullptr;
    Entry* sent = (Entry*)((*(TESForm**)&self->references.entries));
    Entry* end2;
    if (sent) {
        it.end = sent + (*(clib::BSTScatterTable*)&self->navMeshes).good;
        bool found = false;
        it.cur = sent;
        while (it.cur < it.end) {
            if (it.cur->next != nullptr) {
                found = true;
            } else {
                ++it.cur;
            }
            if (found)
                break;
        }
        _ReadWriteBarrier();
        if (sent)
            end2 = sent + (*(clib::BSTScatterTable*)&self->navMeshes).good;
        else
            end2 = nullptr;
    } else {
        end2 = nullptr;
    }

    while (it.cur != end2) {
        Struct_1409a0fe0_obj* obj = it.cur->val;
        if (obj) {
            Struct_1409a0fe0_sub* sub = obj->baseForm;
            if (hasBit28(sub->flags)) {
                Struct_1409a0fe0_res* res = (Struct_1409a0fe0_res*)(*(char* (**)(void*))(obj->vtbl)->unk380)(obj);
                void* mgr = res->mgr;
                (*(void (**)(void*, char*))(*(char**)mgr + 0x1C0))(mgr, (char*)res);
                void* ctx = context->context;
                (*(void (**)(void*, char*, bool))(*(char**)ctx + 0x1A8))(ctx, (char*)res, true);
            }
        }
        do {
            ++it.cur;
        } while (it.cur < it.end && it.cur->next == nullptr);
    }

    return 1;
}
