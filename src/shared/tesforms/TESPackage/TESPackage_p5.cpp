// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_14049ad10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049ad10_this {
    unsigned char _pad_0[0xE4];
    unsigned char targetHandle[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14049ad10_this) == 0xE8, "Struct_14049ad10_this layout");
}

// Opaque_14049ad10_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049ad10_ref;
namespace {
// Struct_14049ad10_location: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049ad10_location {
    unsigned char _pad_0[0x8];
    Struct_14049ad10_location* location;   // 08  src: GUESS (medium)
    Struct_14049ad10_location* otherLocation;   // 10  src: GUESS (low)
    Struct_14049ad10_location* dialogueLocation;   // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049ad10_location) == 0x20, "Struct_14049ad10_location layout");
}
extern "C" int PackageLocation_GetLocType(void*);  // 1404a3480
extern "C" char* PackageLocation_GetLocReference(void*);  // 1404a3550
extern "C" char* PackageLocation_GetCell(void*);  // 1404a35f0
extern "C" char* sub_1402db270(char*);
extern "C" void TESObjectCELL_GetWorldXandY(char*, float*, float*);  // 1402bc6d0
extern "C" float* TESObjectREFR_GetPackageStartLocationCoord(Actor*);  // 140303b60
extern "C" char* TESObjectREFR_GetLinkedRef(char*, int);  // 140302050
extern "C" void* AIProcess_GetSecondGenericLocation(void*, void*);  // 1406ea9c0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, HRef*);  // 14017ed00
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, HRef*);  // 14017ebe0
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" char* DAT_143230778;
namespace {
static __forceinline void SetPos(float* outPos /* src: GUESS (high) */, char* r) {
    F_(u32, outPos, 0) = F_(u32, r, 0x54);
    F_(u32, outPos, 4) = F_(u32, r, 0x58);
    F_(u32, outPos, 8) = F_(u32, r, 0x5c);
}
static __forceinline void SetPos3(float* outPos /* src: GUESS (high) */, float* p) {
    F_(u32, outPos, 0) = F_(u32, p, 0);
    F_(u32, outPos, 4) = F_(u32, p, 4);
    F_(u32, outPos, 8) = F_(u32, p, 8);
}
}

// sub_14049ad10  name: TESPackage::GetSecondLocationCoord  // src: FO4_PDB (TESPackage::GetSecondLocationCoord, obj order: same position between paired neighbours, sim 0.67)
// sub_14049ad10 -- resolve the world position of an AI package's location/target (`self`) for actor
// `actor` into out (NiPoint3, default DAT_14331c458..).  The location object comes from the package data
// (+0x30) by package type (+0x24): 0xf/0x1c -> +0x18, 1/2/3/8/9 -> +8, 0x10 -> +0x10.  Without one, or
// for location kind 2, the actor's own position (sub_140303b60) is used.  Kinds (sub_1404a3480):
// 0 near reference (sub_1404a3550), 1 in cell (sub_1404a35f0: its ref via sub_1402db270, else the
// exterior cell centre sub_1402bc6d0 with z = 0 unless interior), 3 actor vfunc 0x298 (editor location),
// 4/5 linked/package target: the actor's current package target handle when this is its running package
// (sub_1406e9a80 / sub_1406ea9c0), else for the player's 0x1c package the handle at +0xe4,
// 6 the actor's linked ref (sub_140302050).
float* TESPackage::GetSecondLocationCoord(float* outPos /* src: GUESS (high) */, Actor* actor) {
    SKD_FN(14049ad10);
    Struct_14049ad10_location* location = ((Struct_14049ad10_location*)this->data);  // src: GUESS (medium)
    if (location) {
        char packType = this->packData.packType;  // src: GUESS (medium)
        if (packType == 0xf || packType == 0x1c)
            location = location->dialogueLocation;
        else if (packType == 3)
            location = location->location;  // src: GUESS (low)
        else if (packType == 2)
            location = location->location;  // src: GUESS (low)
        else if (packType == 9)
            location = location->location;  // src: GUESS (low)
        else if (packType == 8)
            location = location->location;  // src: GUESS (low)
        else if (packType == 1)
            location = location->location;  // src: GUESS (low)
        else if (packType == 0x10)
            location = location->otherLocation;  // src: GUESS (low)
        else
            location = 0;  // src: GUESS (low)
    }
    outPos[0] = NiPoint3_ZERO;
    outPos[1] = g_HighProcessData_ctor_float;
    outPos[2] = g_HighProcessData_ctor_float_2;
    if (!location || PackageLocation_GetLocType(location /* src: GUESS (low) */) == 2) {
        if (actor) SetPos3(outPos, TESObjectREFR_GetPackageStartLocationCoord(actor));  // src: GUESS (low)
        return outPos;  // src: GUESS (low)
    }
    switch (PackageLocation_GetLocType(location /* src: GUESS (low) */)) {
    case 1: {
        TESObjectCELL* cell = (TESObjectCELL*)PackageLocation_GetCell(location);  // src: GUESS (medium)
        if (!cell) break;
        Opaque_14049ad10_ref* ref = (Opaque_14049ad10_ref*)sub_1402db270((char*)cell);  // src: GUESS (medium)
        if (ref) {
            SetPos(outPos, (char*)ref);
            break;
        }
        if (*(u8*)&cell->cellFlags & 1) break;
        TESObjectCELL_GetWorldXandY(PackageLocation_GetCell(location), outPos, outPos + 1);  // src: GUESS (low)
        outPos[2] = 0.0f;
        return outPos;  // src: GUESS (low)
    }
    case 0:
        if (PackageLocation_GetLocReference(location)) SetPos(outPos, PackageLocation_GetLocReference(location));  // src: GUESS (low)
        break;
    case 6:
        if (actor && TESObjectREFR_GetLinkedRef((char*)actor, 0)) SetPos(outPos, TESObjectREFR_GetLinkedRef((char*)actor, 0));  // src: GUESS (low)
        break;
    case 3:
        if (actor) {
            char editorPos[24];  // src: GUESS (low)
            SetPos3(outPos, VF((char*)actor, 0x298, float*(char*, void*))((char*)actor, editorPos));
        }
        break;
    case 4:
    case 5:
        // the actor's running package target, if this package is the one it is running
        if (actor && (actor->currentProcess) && (char*)actor->currentProcess->GetPackageThatIsRunning() == (char*)this) {
            char handleBuf[8];  // src: GUESS (low)
            void* handle = AIProcess_GetSecondGenericLocation(actor->currentProcess, handleBuf);  // src: GUESS (low)
            HRef targetRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &targetRef);
            if (targetRef.p)
                SetPos(outPos, targetRef.p);
            else
                SetPos(outPos, (char*)actor);  // src: GUESS (low)
            return outPos;  // src: GUESS (low)
        }
        if (((char*)actor) != g_pPlayer || ((char)this->packData.packType) != 0x1c) break;
        {
            HRef playerRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(((Struct_14049ad10_this*)this)->targetHandle, &playerRef);
            if (playerRef.p) SetPos(outPos, playerRef.p);
            return outPos;  // src: GUESS (low)
        }
    }
    return outPos;  // src: GUESS (low)
}
