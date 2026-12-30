// name: hkpWorldCallbackUtil::fireIslandDeactivated  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld *,hkpSimulationIsland *))
// sub_140b6bc60: Havok island & entity deactivation callback dispatch with null-entry removal
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_LogTimer_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LogTimer_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b6bc60_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b6bc60_idx {
    unsigned char _pad_0[0x2B8];
    void* extendedListeners;  // 2B8  src: GUESS (low) (field of hkpEntity)
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

namespace {

struct TlsTimerLog {
    uint64_t pad0;
    uint64_t cur;
    uint64_t pad10;
    uint64_t end;
};

__forceinline void LogTimer(const char* tag) {
    TlsTimerLog* log = (TlsTimerLog*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = log->cur;
    if (cur < log->end) {
        *(const char**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_LogTimer_cur*)cur)->unk08 = tsc;
        log->cur = cur + 0x10;
    }
}

struct IslandListener {
    void** vtbl;
};

struct EntityListener {
    void** vtbl;
};

struct SmallArray {
    EntityListener** data;
    uint16_t size;
    uint16_t capAndFlags;
};

}  // namespace

extern "C" void sub_140b6bc60(hkpWorld* self, hkpSimulationIsland* island /* src: GUESS (high) */) {
    ++self->criticalOperationsLockCount;

    for (int i = self->islandActivationListeners.size - 1; i >= 0; --i) {
        IslandListener** arr = (IslandListener**)self->islandActivationListeners.data;
        if (arr[i] != nullptr) {
            LogTimer("TtislDeacCb");
            IslandListener* listener = ((IslandListener**)self->islandActivationListeners.data)[i];
            (*(void (**)(IslandListener*, char*))(listener->vtbl + 2))(listener, (char*)island);
            LogTimer(str_Et);
        }
    }

    for (int j = self->islandActivationListeners.size - 1; j >= 0; --j) {
        IslandListener** slot = (IslandListener**)self->islandActivationListeners.data + j;
        if (*slot == nullptr) {
            --self->islandActivationListeners.size;
            IslandListener** src = slot + 1;
            int bytes = (self->islandActivationListeners.size - j) << 3;
            if (bytes > 0) {
                uint64_t count = ((unsigned int)(bytes - 1) >> 3) + 1;
                ptrdiff_t diff = (char*)src - (char*)slot;
                do {
                    *slot = *(IslandListener**)((char*)slot + diff);
                    ++slot;
                    --count;
                } while (count != 0);
            }
        }
    }

    int idx = 0;
    if (island->entities.unk08 > 0) {
        do {
            char** entities = (char**)island->entities.unk00;
            SmallArray* cbArr = *(SmallArray**)&((Struct_140b6bc60_idx*)entities[idx])->extendedListeners;
            if (cbArr != nullptr) {
                for (int k = (int)cbArr->size - 1; k >= 0; --k) {
                    if (cbArr->data[k] != nullptr) {
                        LogTimer("TtentDeacCb");
                        EntityListener* listener = cbArr->data[k];
                        char* ent = (((char**)island->entities.unk00))[idx];
                        (*(void (**)(EntityListener*, char*))(listener->vtbl + 1))(listener, ent);
                        LogTimer(str_Et);
                    }
                }
                for (int k = (int)cbArr->size - 1; k >= 0; --k) {
                    if (cbArr->data[k] == nullptr) {
                        --cbArr->size;
                        for (int m = k; m < (int)cbArr->size; ++m) {
                            cbArr->data[m] = cbArr->data[m + 1];
                        }
                    }
                }
            }
            ++idx;
        } while (idx < island->entities.unk08);
    }

    if (--self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) {
            hkpWorld_executePendingOperations((char*)self);
        }
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) {
            hkpWorld_executePendingBodyOperations((char*)self);
        }
    }
}
