// name: BGSSaveLoadGame::HandleUnrevertibleChanges  // src: LE_MAP (?HandleUnrevertibleChanges@BGSSaveLoadGame@@IAE_NAAPAVTESForm@@VBGSChangeFlags@@_N@Z, matched by unique string "Reference %s %08X with type %s and with changes ...")
// sub_14061a250: checks/reverts changed location on a reference and updates the tracking map
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14061a250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a250_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a250_unk00) == 0x18, "Struct_14061a250_unk00 layout");
}

namespace {
// Struct_14061a250_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a250_objectReference {
    unsigned char _pad_0[0xE8];
    unsigned char actorValueOwner[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a250_objectReference) == 0xF0, "Struct_14061a250_objectReference layout");
}

namespace {
// Struct_14061a250_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a250_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14061a250_unk00_2) == 0x10, "Struct_14061a250_unk00_2 layout");
}

namespace {
// Struct_14061a250_changeTracker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a250_changeTracker {
    unsigned char _pad_0[0xA0];
    unsigned char pendingRefs[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14061a250_changeTracker) == 0xA8, "Struct_14061a250_changeTracker layout");
}
struct PlayerCharacter;

namespace {
struct Struct_14061a250_curRef;
}

namespace {
// Struct_14061a250_avOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a250_avOwner {
    Struct_14061a250_unk00_2* unk00;  // 00
};
static_assert(sizeof(Struct_14061a250_avOwner) == 0x8, "Struct_14061a250_avOwner layout");
}

namespace {
// Struct_14061a250_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a250_refHandle {
    Struct_14061a250_curRef* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14061a250_refHandle) == 0x8, "Struct_14061a250_refHandle layout");
}

extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(long long* self, void* param_2, char forceCommit);  // 1402dfbd0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" void BGSSaveLoadGame_DeleteForm(long long a1, TESForm* apForm);  // 140617f50
extern "C" void* BSTScatterTable_InsertOrAssign_1abb0(void* table, unsigned* key, unsigned* value, void* a4);  // 14061abb0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_14219ded8;
extern "C" unsigned char DAT_1421a3788;
extern "C" void* DAT_142078218[];
extern "C" unsigned DAT_14219e55c;

namespace {
__forceinline const char* CallGetName(char* ref) {
    typedef const char* (*Fn)(void*);
    return (*(Fn*)(*(char**)ref + 0x190))(ref);
}
}

extern "C" bool sub_14061a250(Struct_14061a250_changeTracker* changeTracker /* src: GUESS (low) */, Struct_14061a250_refHandle* refHandle /* src: GUESS (medium) */, unsigned changeFlags /* src: GUESS (medium) */, bool allowReport /* src: GUESS (medium) */) {
    char* curRef = (char*)refHandle->ref;  // src: GUESS (medium)
    if (curRef == (char*)g_pPlayer) {
        return true;
    }

    typedef char* (*GetRefFn)(void*);
    TESObjectREFR* ref = (TESObjectREFR*)((*(GetRefFn*)(*(char**)curRef + 0x160))(curRef));  // src: GUESS (medium)
    if (ref && (changeFlags & 0xE) != 0) {
        unsigned formId = ((Struct_14061a250_unk00*)refHandle->ref)->formId;  // src: GUESS (medium)
        if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)formId) ||
            (unsigned char)TESObjectREFR_MoveToEditorLocation((long long*)ref, nullptr, 0)) {
            TESObjectREFR* actor = nullptr;  // src: GUESS (medium)
            if (ref->formType == 0x3E) {
                actor = ref;
            }
            changeFlags &= 0xFFFFFFF1u;
            if (changeFlags != 0) {
                return false;
            }
            if (actor) {
                Struct_14061a250_avOwner* avOwner = (Struct_14061a250_avOwner*)((Struct_14061a250_objectReference*)actor->data.objectReference)->actorValueOwner;  // src: GUESS (medium)
                typedef float (*GetAvFn)(void*, unsigned);
                if ((*(GetAvFn*)(avOwner->unk00)->unk08)(avOwner, changeFlags + 0x18) > 0.0f) {
                    bool noHandle = (actor->_refCount & 0x3FF) == 0;  // src: GUESS (low)
                    unsigned refId = actor->formID;  // src: GUESS (medium)
                    unsigned handle;  // src: GUESS (low)
                    if (noHandle) {
                        handle = BSUntypedPointerHandle_16_10_hNull;
                    } else {
                        BSPointerHandleManager_GetHandle(&handle, actor);
                    }
                    BSTScatterTable_InsertOrAssign_1abb0(changeTracker->pendingRefs, &refId, &handle, &refHandle);
                }
            }
            return true;
        }

        // Revert failed or was not allowed: either report it or move the ref back.
        if (!allowReport || TESObjectREFR_GetRefPersists((char*)ref)) {
            const char* name;  // src: GUESS (medium)
            if (!g_BGSBipedModelList_ResolveListFormRef_flag &&
                (g_BGSBipedModelList_ResolveListFormRef_flag = 1,
                 name = CallGetName((char*)ref),
                 g_BGSBipedModelList_ResolveListFormRef_flag = 0,
                 name != nullptr) &&
                (unsigned)strlen(name) != 0) {
                name = CallGetName((char*)ref);
            } else {
                typedef const char* (*FallbackNameFn)(char*);
                name = ((FallbackNameFn)(uintptr_t)&TESObjectREFR_GetBaseFullName)((char*)ref);
            }
            unsigned char baseType = *(unsigned char*)((char*)ref->data.objectReference + 0x1A);  // src: GUESS (medium)
            SaveGameWarning(
                "Reference %s %08X with type %s and with changes %08X could not revert its changed location",
                name,
                ref->formID,
                g_pszNONE[3 * (size_t)baseType],
                changeFlags);
        } else {
            BGSSaveLoadGame_DeleteForm((long long)changeTracker, ref);
            refHandle->ref = nullptr;
        }
    }

    return changeFlags == 0;  // src: GUESS (low)
}
