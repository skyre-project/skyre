// DoorTeleportData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoorTeleportData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DoorTeleportData.cpp.
#include "types/DoorTeleportData.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_ref_extra_handle.h"
namespace {
// Struct_140191a00_handleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140191a00_handleRef {
    void* unk00;  // 00
    unsigned char _pad_8[0x58];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140191a00_handleRef) == 0x68, "Struct_140191a00_handleRef layout");
}
namespace {
// Struct_140191a00_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140191a00_owner {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140191a00_owner) == 0x130, "Struct_140191a00_owner layout");
}

// sub_140191a00  name: DoorTeleportData::GetTeleportWorldSpace  // src: LE_MAP (?GetTeleportWorldSpace@DoorTeleportData@@QAEPAVTESWorldSpace@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140191a00 -- resolve a handle id to its object (sub_14017ed00); take its owner (+0x60, else vfunc[0x97])
// and, if that owner is not flagged (+0x40 bit0), return owner->+0x128. The handle ref is released on exit.
TESWorldSpace* DoorTeleportData::GetTeleportWorldSpace() {
    SKD_FN(140191a00);
    unsigned* handleIdPtr /* src: GUESS (high) */ = (unsigned*)this;
    TESWorldSpace* res = 0;  // src: GUESS (medium)
    unsigned handleId = *handleIdPtr;  // src: GUESS (medium)
    Struct_140191a00_handleRef* handleRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &handleRef);
    RefGuard g;
    g.p = handleRef;
    Struct_140191a00_handleRef* handleObj = handleRef;  // src: GUESS (medium)
    if (handleObj) {
        Struct_140191a00_owner* owner = (Struct_140191a00_owner*)handleObj->parentCell;  // src: GUESS (medium)
        // no direct owner: fall back to the virtual at slot 0x97
        if (!owner) owner = (Struct_140191a00_owner*)(char*)((TESObjectREFR*)handleObj)->GetSaveParentCell();
        if (owner) {
            // owner flag bit0 blocks the result
            if (!(owner->cellFlags & 1)) res = (TESWorldSpace*)owner->worldSpace;
        }
    }
    return res;
}
