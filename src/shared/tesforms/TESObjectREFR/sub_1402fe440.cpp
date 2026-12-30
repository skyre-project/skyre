// name: `anonymous namespace'::GetAnimationSaveDetails  // src: FO4_PDB (`anonymous namespace'::GetAnimationSaveDetails, grow rv6 G1)
// Flag-computing lookup: checks callees, then scans a 0x50-table with _stricmp against two global names, setting *outNameMismatch on mismatch.
#include "types/TESBoundObject.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402fe440_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402fe440_a0 {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
}
struct BSDismemberSkinInstance;
struct IAnimationGraphManagerHolder;
struct TESObjectREFR;

namespace {
// Struct_1402fe440_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fe440_found {
    unsigned char _pad_0[0x18];
    char* controllers;  // 18  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1402fe440_found) == 0x20, "Struct_1402fe440_found layout");
}

namespace {
// Struct_1402fe440_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe440_entry {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x50];
    unsigned int state;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1402fe440_entry) == 0x70, "Struct_1402fe440_entry layout");
}

namespace {
// Struct_1402fe440_skinInst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fe440_skinInst {
    unsigned char _pad_0[0x10];
    char managerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    void* unk18;  // 18
    unsigned char _pad_20[0x30];
    unsigned long long sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short count;  // 5A  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1402fe440_skinInst) == 0x60, "Struct_1402fe440_skinInst layout");
}

extern "C" bool IAnimationGraphManagerHolder_HasAnimationGraphManager(IAnimationGraphManagerHolder* self);  // 140552eb0
extern "C" void* ExtraDataList_GetLastFinishedSequence(void* self);  // 140164eb0
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, void* o);  // 1402163f0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" char DAT_14331dd58[];
extern "C" char* DAT_14209a6c0;
extern "C" char* DAT_14209a710;

extern "C" char sub_1402fe440(TESObjectREFR* arRefr /* name src: FO4_PDB */, char* arbHasGraph /* name src: FO4_PDB */, char* arbIsUsedFurniture /* name src: FO4_PDB */, bool* arbShouldSaveControllers /* name src: FO4_PDB */) {  // src: GUESS (confidence: low) (read off the code: outNameMismatch -> bool*)
    uintptr_t found;  // src: GUESS (low)
    unsigned i;  // src: GUESS (medium)
    Struct_1402fe440_skinInst* skinInst;  // src: GUESS (low)
    unsigned count;  // src: GUESS (medium)
    *arbHasGraph = IAnimationGraphManagerHolder_HasAnimationGraphManager((IAnimationGraphManagerHolder*)&(((Struct_1402fe440_a0*)arRefr)->animGraphHolder));
    TESBoundObject* baseForm = arRefr->data.objectReference;  // src: GUESS (low)
    char matchesType = ((char)baseForm->formType == 0x28);  // src: GUESS (low)
    *arbIsUsedFurniture = matchesType;
    *arbShouldSaveControllers = 0;
    if (*arbHasGraph)
        return matchesType;  // src: GUESS (low)
    found = (uintptr_t)TESObjectREFR_GetTeleport(arRefr);
    if (found)
        return found;
    found = (uintptr_t)ExtraDataList_GetLastFinishedSequence(&arRefr->extraList);
    if (found) {
        *arbShouldSaveControllers = 1;
        return found;
    }
    found = (uintptr_t)arRefr->Get3D2();
    i = 0;
    if (found) {
        found = (uintptr_t)NiDynamicCast(NiControllerManager_ms_RTTI, ((Struct_1402fe440_found*)found)->controllers);
        skinInst = (Struct_1402fe440_skinInst*)found;
        if (found && (skinInst->managerFlags & 8)) {
            count = skinInst->count;
            goto LABEL_10;
        }
    } else {
        skinInst = 0;
    }
    count = 0;
LABEL_10:
    if (count) {
        size_t byteOff = 0;  // src: GUESS (medium)
        do {
            if (*arbShouldSaveControllers)
                break;
            found = skinInst->sequences;
            Struct_1402fe440_entry* entry = (Struct_1402fe440_entry*)*(char**)(found + byteOff);  // src: GUESS (low)
            if (entry) {
                if (entry->state) {
                    found = (unsigned)_stricmp((const char*)entry->name, animGroupInfo);
                    if ((unsigned)found) {
                        found = (unsigned)_stricmp((const char*)entry->name, g_pszSpecialIdle);
                        if ((unsigned)found)
                            *arbShouldSaveControllers = 1;
                    }
                }
            }
            ++i;
            byteOff += 8;
        } while (i < count);
    }
    return found;
}
