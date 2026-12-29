// name: CycleTargetActorHandle  // src: GUESS (confidence: medium) (steps a cyclic handle array by direction, skipping the player, mount, dead or invalid actors, and re)
// sub_140764760: cycles target actor handle in array and returns valid handle in *a1
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" bool Actor_GetMount(Actor* self, void* out);  // 1406d32c0

extern "C" unsigned int DAT_14219e55c;
extern "C" char DAT_1421a4280[];
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_143244a90;
extern "C" unsigned int* DAT_143244ca8;
extern "C" unsigned int DAT_143244cb8;

namespace {

struct HandleEntry {
    unsigned int bits;
    unsigned int pad;
    char* ptr;
};

struct RefPtr {
    char* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline ~RefPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }

    __forceinline void reset(char* np) {
        if (p != np) {
            char* old = p;
            if (np) {
                _InterlockedIncrement((volatile long*)(np + 0x28));
            }
            p = np;
            if (old) {
                char* ref = old + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)ref)->DeleteThis();
                }
            }
        }
    }

    __forceinline void clear() {
        if (p) {
            char* old = p;
            p = nullptr;
            if (old) {
                char* ref = old + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)ref)->DeleteThis();
                }
            }
        }
    }
};

// Resolves a packed handle (20-bit index, 6-bit sequence) into a ref; clears the slot if stale.
__forceinline void LookupHandle(unsigned int* slot, RefPtr& out) {
    unsigned int h = *slot;
    if (!h) {
        out.clear();
        return;
    }
    unsigned int idx = h & 0xFFFFF;
    unsigned int seq = h & 0x3F00000;
    HandleEntry* entry = &((HandleEntry*)BSPointerHandleManager_5_HandleEntries)[idx];
    char* raw = entry->ptr;
    char* obj = raw ? (raw - 0x20) : nullptr;
    out.reset(obj);
    unsigned int ebits = entry->bits;
    if (!_bittest((const long*)&ebits, 26) ||
        (ebits & 0x3F00000) != seq ||
        (*(unsigned int*)(out.p + 0x28) >> 11) != idx) {
        *slot = 0;
        out.clear();
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140764760(unsigned int* outHandle /* src: GUESS (high) */, bool forward /* src: GUESS (medium) */) {
    *outHandle = BSUntypedPointerHandle_16_10_hNull;
    if (g_TargetLockList_count <= g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count) {
        return outHandle;  // src: GUESS (low)
    }

    RefPtr mount;
    Actor_GetMount((Actor*)g_pPlayer, &mount.p);

    RefPtr target;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&g_TargetLockList_data[g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count], &target.p);

    unsigned int count = 0;
    while (true) {
        Actor* cur = (Actor*)(target.p);
        if (cur && ((char*)cur) != mount.p && ((char*)cur) != g_pPlayer) {
            bool skip = false;
            if (cur->IsDead(0) ||
                cur->IsChild() ||
                Actor_IsInSittingSleepingState(cur, 0)) {
                skip = true;
            } else {
                TESObjectCELL* targetCell = cur->parentCell;
                if (!targetCell || (char)targetCell->cellDetached != 0) {
                    skip = true;
                } else {
                    AIProcess* targetProcess = cur->currentProcess;
                    if (!targetProcess || (char)targetProcess->processLevel != 0) {
                        skip = true;
                    }
                }
            }
            if (!skip) {
                break;
            }
        }

        if (count >= g_TargetLockList_count) {
            break;
        }

        if (g_TargetLockList_count != 0) {
            if (forward) {
                unsigned int next = g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count + 1;
                g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = next;
                if (next == g_TargetLockList_count) {
                    g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = 0;
                }
            } else {
                if (g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count == 0) {
                    g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = g_TargetLockList_count - 1;
                } else {
                    --g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count;
                }
            }
        }

        LookupHandle(&g_TargetLockList_data[g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count], target);
        ++count;
    }

    const unsigned int* res = (count < g_TargetLockList_count) ? &g_TargetLockList_data[g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count] : &BSUntypedPointerHandle_16_10_hNull;
    *outHandle = *res;
    return outHandle;  // src: GUESS (low)
}
