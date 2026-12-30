// name: `anonymous namespace'::NavmeshMovementPostPhysicsListener::postSimulationCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpWorldPostSimulationListener; the LE vtable of the class has the same number of slots and this function there; 3 of 4 other sourced functions in this slot have the name; CommonLib: PostSimulationCallback)
// sub_14066f750: Update array entries and notify owner
#include "types/_A0xafcbe69d__NavmeshMovementPostPhysicsListener.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14066f750_elem2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066f750_elem2 {
    unsigned char _pad_0[0x10];
    unsigned char eventSource[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14066f750_elem2) == 0x18, "Struct_14066f750_elem2 layout");
}

namespace {
// Struct_14066f750_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066f750_self {
    unsigned char _pad_0[0x108];
    unsigned char lock[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14066f750_self) == 0x110, "Struct_14066f750_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" long long ReleaseRefCountedEntries_bd730(void* rec, char doCleanup);  // 1406bd730
extern "C" unsigned int BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(void* self, void* evt);  // 1406c0470
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00
extern "C" long long* hkpWorld_removeWorldPostSimulationListener(ahkpWorld* self, void* listener);  // 140b591a0

extern "C" float DAT_1417f423c;

namespace {
struct SpinLockGuard {
    volatile uint32_t* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile uint32_t* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct OwnerLockGuard {
    char* owner;
    int flag;
    __forceinline OwnerLockGuard(char* o) : owner(o), flag(1) {
        if (o) {
            char* lk = *(char**)(o + 0x430);
            if (lk)
                bhkWorld_LockForWrite(lk);
        }
    }
    __forceinline ~OwnerLockGuard() {
        if (owner) {
            char* lk = *(char**)(owner + 0x430);
            if (lk)
                bhkWorld_UnlockForWrite(lk);
        }
    }
};
}  // namespace

extern "C" void sub_14066f750(_A0xafcbe69d__NavmeshMovementPostPhysicsListener* self /* src: GUESS (medium) */, ahkpWorld* owner /* src: GUESS (medium) */) {
    {
        // Lock guards the entry array at +0x100 / +0x108
        SpinLockGuard guard((volatile unsigned long*)((Struct_14066f750_self*)self)->lock);
        uint32_t count = self->controllerCount;
        int* sbo_cap = (int*)&self->controllers[0];  // src: GUESS (medium)
        if (count) {
            uintptr_t offset = 0;
            u64 rem = count;
            float scale = kFloat_69p99125;
            do {
                char* base = (char*)(sbo_cap + 2);
                if (*sbo_cap >= 0)
                    base = *(char**)base;
                char* elem = *(char**)(base + offset);
                __m128 pos;  // src: GUESS (low)
                (*(void(__fastcall**)(char*, __m128*, uint8_t))(*(uint64_t*)elem + 0x10))(elem, &pos, 1);

                __m128 x_vec = _mm_shuffle_ps(pos, pos, 0x00);
                __m128 y_vec = _mm_shuffle_ps(pos, pos, 0x55);
                __m128 z_vec = _mm_shuffle_ps(pos, pos, 0xAA);

                float scaled[3];
                scaled[0] = _mm_cvtss_f32(x_vec) * scale;
                scaled[1] = _mm_cvtss_f32(y_vec) * scale;
                scaled[2] = _mm_cvtss_f32(z_vec) * scale;

                char* base2 = (char*)(sbo_cap + 2);
                if (*sbo_cap >= 0)
                    base2 = *(char**)base2;
                Struct_14066f750_elem2* elem2 = (Struct_14066f750_elem2*)*(char**)(base2 + offset);
                BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(&elem2->eventSource, scaled);

                offset += 8;
                --rem;
            } while (rem);
        }
        ReleaseRefCountedEntries_bd730(sbo_cap, 1);
    }

    // Owner guard brackets the owner notification
    OwnerLockGuard owner_guard((char*)owner);
    hkpWorld_removeWorldPostSimulationListener(owner, self);
}
