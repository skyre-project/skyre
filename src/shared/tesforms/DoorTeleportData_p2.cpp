// DoorTeleportData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoorTeleportData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DoorTeleportData.cpp.
#include "types/DoorTeleportData.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_ref_extra_handle.h"
// sub_140191a00  name: DoorTeleportData::GetTeleportWorldSpace  // src: LE_MAP (?GetTeleportWorldSpace@DoorTeleportData@@QAEPAVTESWorldSpace@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140191a00 -- resolve a handle id to its object (sub_14017ed00); take its owner (+0x60, else vfunc[0x97])
// and, if that owner is not flagged (+0x40 bit0), return owner->+0x128. The handle ref is released on exit.
TESWorldSpace* DoorTeleportData::GetTeleportWorldSpace() {
    SKD_FN(140191a00);
    unsigned* handleIdPtr /* src: GUESS (high) */ = (unsigned*)this;
    TESWorldSpace* res = 0;  // src: GUESS (medium)
    unsigned handleId = *handleIdPtr;  // src: GUESS (medium)
    TESObjectREFR* handleRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &handleRef);
    RefGuard g;
    g.p = handleRef;
    TESObjectREFR* handleObj = handleRef;  // src: GUESS (medium)
    if (handleObj) {
        TESObjectCELL* owner = handleObj->parentCell;  // src: GUESS (medium)
        // no direct owner: fall back to the virtual at slot 0x97
        if (!owner) owner = handleObj->GetSaveParentCell();
        if (owner) {
            // owner flag bit0 blocks the result
            if (!((*(unsigned char*)&owner->cellFlags) & 1)) res = (TESWorldSpace*)owner->worldSpace;
        }
    }
    return res;
}
