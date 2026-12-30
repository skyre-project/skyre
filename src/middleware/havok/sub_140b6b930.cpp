// name: hkpWorldCallbackUtil::fireIslandActivated  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkpWorldCallbackUtil::fireIslandActivated(hkpWorld *,hkpSimulationIsland *))
// sub_140b6b930 -- per-frame actor-callback dispatch. Bumps the frame counter at +0xf8, fires the
// registered callbacks of the list at +0x1f8 (count +0x200, back to front) through vtbl[1] inside
// "TtislActCb" profiler marks and compacts the list removing nulls; then, for every child body
// (array a2+0x60, count a2+0x68) fires the callbacks of its sub-list (child+0x2b8: ptr array, u16 count at
// +8) through vtbl[2] inside "TtentActCb" marks and compacts it. Finally drops the frame counter and,
// on the outermost frame, runs the deferred sub_140b5c3e0 / sub_140b5c400 hooks.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_tt_mark_tls_5: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_tt_mark_tls_5 {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_140b6b930_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6b930_child {
    unsigned char _pad_0[0x2B8];
    char* activationListeners;  // 2B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6b930_child) == 0x2C0, "Struct_140b6b930_child layout");
}

namespace {
// Struct_140b6b930_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6b930_sub {
    void* listeners;                        // 00  src: GUESS (medium)
    unsigned short listenerCount;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140b6b930_sub) == 0x10, "Struct_140b6b930_sub layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];  // profiler "end" mark
extern "C" char DAT_1419f57e8[];  // "TtislActCb"
extern "C" char DAT_1419f57f8[];  // "TtentActCb"
extern "C" void hkpWorld_executePendingBodyOperations(void* a);  // 140b5c400
extern "C" void hkpWorld_executePendingOperations(void* a);  // 140b5c3e0

namespace {
__forceinline void tt_mark(const char* name) {
    char* tls = (char*)TlsGetValue(hkMonitorStream_m_instance);
    void** cur = ((Struct_tt_mark_tls_5*)tls)->unk08;
    if ((unsigned long long)cur < ((Struct_tt_mark_tls_5*)tls)->unk18) {
        cur[0] = (void*)name;
        *(int*)(cur + 1) = __rdtsc();
        ((Struct_tt_mark_tls_5*)tls)->unk08 = cur + 2;
    }
}
}

extern "C" void sub_140b6b930(hkpWorld* self, hkpSimulationIsland* body) {
    ++self->criticalOperationsLockCount;
    for (long long i = self->islandActivationListeners.size - 1; i >= 0; --i) {
        if (((void**)self->islandActivationListeners.data)[i] != nullptr) {
            tt_mark(str_TtislActCb);
            void* obj = ((void**)self->islandActivationListeners.data)[i];
            ((void (*)(void*, void*))((void**)*(void**)obj)[1])(obj, body);
            tt_mark(str_Et);
        }
    }
    int n = self->islandActivationListeners.size - 1;
    for (long long j = n; j >= 0; --j) {
        void** slot = (void**)self->islandActivationListeners.data + j;
        if (*slot == nullptr) {
            int cnt = --self->islandActivationListeners.size;
            int bytes = (cnt - n) * 8;
            if (bytes > 0) {
                unsigned left = ((unsigned)(bytes - 1) >> 3) + 1;
                do {
                    *slot = slot[1];
                    ++slot;
                    --left;
                } while (left);
            }
        }
        --n;
    }
    for (int c = 0; body->entities.unk08 > c; ++c) {
        Struct_140b6b930_child* child = (Struct_140b6b930_child*)((char**)body->entities.unk00)[(long long)c];
        Struct_140b6b930_sub* sub = (Struct_140b6b930_sub*)child->activationListeners;
        if (!sub) continue;
        for (long long k = (long long)(sub->listenerCount) - 1; k >= 0; --k) {
            if (((void**)sub->listeners)[k] != nullptr) {
                tt_mark(str_TtentActCb);
                void* obj = ((void**)sub->listeners)[k];
                void* arg = ((void**)body->entities.unk00)[(long long)c];
                ((void (*)(void*, void*))((void**)*(void**)obj)[2])(obj, arg);
                tt_mark(str_Et);
            }
        }
        int m = (int)sub->listenerCount - 1;
        if (m >= 0) {
            long long off = (long long)m * 8;
            do {
                if (*(void**)(off + (char*)sub->listeners) == nullptr) {
                    --sub->listenerCount;
                    int v = m;
                    if (v < (int)sub->listenerCount) {
                        long long o = off;
                        do {
                            o += 8;
                            ++v;
                            *(void**)((char*)sub->listeners + o - 8) = *(void**)((char*)sub->listeners + o);
                        } while (v < (int)sub->listenerCount);
                    }
                }
                off -= 8;
                --m;
            } while (m >= 0);
        }
    }
    if (--self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
}
