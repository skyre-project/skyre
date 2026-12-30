// name: FindClosestTrackedRefToPlayer  // src: GUESS (confidence: medium) (scans scatter table entries, measures distance to the player ref, keeps the closest; called from Gui)
// sub_1405c82a0: iterates scatter table entries and finds the closest element to the player
#include "types/NiRefObject.h"
#include "types/TESQuestTarget.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESQuest;
struct PlayerCharacter;

namespace {
// Struct_1405c82a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c82a0_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405c82a0_list) == 0x18, "Struct_1405c82a0_list layout");
}

namespace {
// Struct_1405c82a0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c82a0_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned long long entryBegin;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c82a0_table) == 0x28, "Struct_1405c82a0_table layout");
}

namespace {
// Struct_1405c82a0_best: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c82a0_best {
    void* quest;                        // 00  src: GUESS (medium)
    void* form;                        // 08  src: GUESS (low)
    float dist;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405c82a0_best) == 0x18, "Struct_1405c82a0_best layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned char TESQuest_GetActive(TESQuest* a);  // 1403d0720
extern "C" float PathingRoute_GetLength(void* a);  // 1404e6cb0

extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (low) refcount block inside the held object
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" uintptr_t sub_1405c82a0(Struct_1405c82a0_table* table /* src: GUESS (low) */, Struct_1405c82a0_best* best /* src: GUESS (medium) */) {
    char** entry = nullptr;  // src: GUESS (low) current scatter entry cursor
    uintptr_t entryEnd = 0;  // src: GUESS (low) end address of the entry array
    uintptr_t entryBegin = table->entryBegin;  // src: GUESS (low)
    char** endEntry;  // src: GUESS (low) past-the-end cursor

    if (entryBegin) {
        entryEnd = entryBegin + 0x18ULL * table->capacity;
        bool found = false;  // src: GUESS (low) stop once a populated entry is seen
        entry = (char**)entryBegin;
        do {
            if ((uintptr_t)entry >= entryEnd)
                break;
            if (entry[2])
                found = true;
            else
                entry += 3;
        } while (!found);

        if (entryBegin) {
            endEntry = (char**)(entryBegin + 0x18ULL * table->capacity);
        } else {
            endEntry = nullptr;
        }
    } else {
        endEntry = nullptr;
    }

    if (entry != endEntry) {
        while (true) {
            Struct_1405c82a0_list* list = (Struct_1405c82a0_list*)entry[1];  // src: GUESS (medium) per-entry element array
            if (TESQuest_GetActive((TESQuest*)entry[0])) {
                char** item = nullptr;  // src: GUESS (low) element cursor
                if (list->count)
                    item = (char**)list->entries;
                while (true) {
                    unsigned int count = list->count;  // src: GUESS (low) element count
                    char** end = count ? ((char**)list->entries + count) : nullptr;  // src: GUESS (low) past-the-end element cursor
                    if (item == end)
                        break;
                    TESQuestTarget* form = (TESQuestTarget*)(*item);  // src: GUESS (medium) candidate element
                    if ((&form->teleportPath) != nullptr) {
                        float dist = PathingRoute_GetLength(&form->teleportPath);  // src: GUESS (medium) distance to player
                        if (dist < best->dist) {
                            best->quest = entry[0];
                            best->form = form;
                            best->dist = dist;
                        }
                    } else {
                        unsigned handle_buf;
                        unsigned* handle = form->GetTrackingRef(&handle_buf, (TESQuest*)entry[0]);  // src: GUESS (low) resolved handle
                        RefGuard guard;  // src: GUESS (low) scoped owner of the resolved reference
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &guard.p);
                        TESObjectREFR* refObj = (TESObjectREFR*)guard.p;  // src: GUESS (medium) dereferenced reference
                        if (refObj) {
                            TESObjectREFR* target = (TESObjectREFR*)g_pPlayer;  // src: GUESS (medium) player ref
                            float dz = refObj->data.location.z - target->data.location.z;  // src: GUESS (medium) z delta
                            float dy = refObj->data.location.y - target->data.location.y;  // src: GUESS (medium) y delta
                            float dx = refObj->data.location.x - target->data.location.x;  // src: GUESS (medium) x delta
                            float dist2 = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) squared distance to player
                            if (dist2 < best->dist) {
                                best->quest = entry[0];
                                best->form = form;
                                best->dist = dist2;
                            }
                        }
                    }
                    ++item;
                }
            }
            do {
                entry += 3;
            } while ((uintptr_t)entry < entryEnd && !entry[2]);
            if (entry == endEntry)
                return 1;
        }
    }
    return 1;
}
