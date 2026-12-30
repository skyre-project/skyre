// name: QuestTargetMenu::GetTrackedRefValue  // src: GUESS (confidence: low) (iterates a list, matches items in an array, resolves refs, writes a GFxValue number result)
// Reconstruct sub_1409a2e20: resolves array element handles and sets GFxValue double result
#include "types/BGSQuestObjective.h"
#include "types/GFxValue.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESQuestTarget.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a2e20_arrObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a2e20_arrObj {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int arrCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409a2e20_arrObj) == 0x18, "Struct_1409a2e20_arrObj layout");
}

namespace {
// Struct_1409a2e20_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a2e20_ctx {
    void* arrObj;                        // 00  src: GUESS (low)
    void* questHolder;                        // 08  src: GUESS (low)
    void* gfxVal;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a2e20_ctx) == 0x18, "Struct_1409a2e20_ctx layout");
}

namespace {
// Struct_1409a2e20_gfxVal: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a2e20_gfxVal {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409a2e20_gfxVal) == 0x18, "Struct_1409a2e20_gfxVal layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned int* Map_GetVisibleTarget(void* result, const void* target, const void* path, int map, bool needsPath);  // 140999780
extern "C" bool AreMarkersInSameWorld(const void* worlds);  // 14099a5a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a2e20(BGSQuestObjective* listObj /* src: GUESS (medium) */, Struct_1409a2e20_ctx* ctx /* src: GUESS (medium) */) {
    unsigned int i = 0;  // src: GUESS (high) loop index over list entries
    unsigned int count = listObj->numTargets;  // src: GUESS (high) entry count
    if (!count)
        return;

    do {
        TESQuestTarget* itemPtr = (TESQuestTarget*)(((char**)listObj->targets)[i]);  // src: GUESS (medium) current list entry
        int status = 1;  // src: GUESS (medium) 1 = not resolved yet
        Struct_1409a2e20_arrObj* arrObj = (Struct_1409a2e20_arrObj*)ctx->arrObj;  // src: GUESS (medium) array searched for item
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of item in array, -1 if absent
        unsigned int arrCount = arrObj->arrCount;  // src: GUESS (medium) array length
        unsigned int idx = 0;  // src: GUESS (high) search index
        if (arrCount) {
            do {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                foundIdx = idx;
                if (((char**)arrObj->entries)[idx] != (char*)itemPtr)
                    foundIdx = 0xFFFFFFFF;
                ++idx;
            } while (idx < arrCount);

            if (foundIdx != 0xFFFFFFFF) {
                unsigned int targetHandle;  // src: GUESS (low) handle out-param
                TESQuest* src = (TESQuest*)*(void**)(*(char**)ctx->questHolder + 8);  // src: GUESS (low) source for handle lookup
                itemPtr->GetTargetRef(&targetHandle, 1, src);

                RefGuard targetGuard;  // src: GUESS (low) scoped ref holder for targetHandle
                BSPointerHandleManagerInterface_GetSmartPointer(&targetHandle, &targetGuard.p);
                TESObjectREFR* questRef = (TESObjectREFR*)targetGuard.p;  // src: GUESS (low) resolved ref data

                int match = (questRef && g_pPlayer->GetInterior() &&
                             (void*)questRef->parentCell == (void*)g_pPlayer->parentCell)
                                ? 1
                                : 0;  // src: GUESS (low) player is in the same cell as ref

                char* subItem = (char*)&itemPtr->teleportPath;  // src: GUESS (low) sub-object of item
                int h1Copy = targetHandle;  // src: GUESS (low) copy of handle as int
                int visibleHandle;  // src: GUESS (low) second handle out-param
                Map_GetVisibleTarget(&visibleHandle, &h1Copy, subItem, match, 1);

                RefGuard visibleGuard;  // src: GUESS (low) scoped ref holder for visibleHandle
                BSPointerHandleManagerInterface_GetSmartPointer(&visibleHandle, &visibleGuard.p);
                TESObjectREFR* visibleRef = (TESObjectREFR*)visibleGuard.p;  // src: GUESS (low) resolved second ref data

                if (visibleRef && AreMarkersInSameWorld(subItem)) {
                    int val = visibleRef->formID;  // src: GUESS (low) value to report
                    GFxValue* gfxVal = (GFxValue*)ctx->gfxVal;  // src: GUESS (medium) GFxValue result
                    if ((gfxVal->Type >> 6) & 1) {
                        GFxValue_ObjectInterface_ObjectRelease(gfxVal->pObjectInterface, gfxVal, *(void**)&gfxVal->Value);
                        gfxVal->pObjectInterface = nullptr;
                    }
                    gfxVal->Type = 3;  // value type tag: number
                    *(double*)&gfxVal->Value = val;
                    status = 0;
                }
            }
        }

        if (status == 1) {
            count = listObj->numTargets;
        } else {
            i = listObj->numTargets;
            count = i;
        }
        ++i;
    } while (i < count);
}
