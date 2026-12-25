// OwnedController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OwnedController.h
#include "types/OwnedController.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640

// sub_1405dc360  name: OwnedController::SetTargetReference  // src: FO4_PDB (order: between 1405dc2a0 and 1405dc480; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 61, here 61)
// sub_1405dc360 -- this->+8 = (obj && !(obj->flags & 0x3ff)) ? default id : lookup(obj)
void OwnedController::SetTargetReference(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1405dc360);
    // Null or flag-cleared refs use the stored default id; otherwise resolve via CreateRefHandle.
    if (obj && (obj->_refCount & 0x3ff) == 0) {
        this->targetHandle = BSUntypedPointerHandle_16_10_hNull;
        return;
    }
    unsigned handle;  // src: GUESS (medium)
    CreateRefHandle(&handle, obj);
    this->targetHandle = handle;
}
