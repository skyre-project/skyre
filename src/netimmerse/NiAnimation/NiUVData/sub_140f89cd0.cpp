// name: NiUVData::SetCallbackSlot  // src: GUESS (confidence: low) (releases old pointer at +0x38 via dispatch table, stores new ptr/id/index, sets flag at +0x66)
// sub_140f89cd0: swap callback slot at this+0x38 (table-dispatched release of old), store new ptr/index, return flag byte.
#include "types/NiUVData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331eb80[];

extern "C" __int64 sub_140f89cd0(NiUVData* self, __int64 slotPtr /* src: GUESS (medium) */, int slotId /* src: GUESS (low) */, int slotIndex /* src: GUESS (medium) */) {
    s64 flag;  // src: GUESS (medium)
    // release the old callback through the dispatch table before replacing it
    if (self->uTilingKeys)
        ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[self->uTilingType])((void *)self->uTilingKeys);
    if (slotPtr && slotId) {
        self->numUTilingKeys = slotId;
        self->uTilingKeys = (NiFloatKey*)(void*)slotPtr;
        self->uTilingType = slotIndex;
        flag = (unsigned char)NiAnimationKey_ms_keysizes[slotIndex];
    } else {
        flag = 0;
        self->numUTilingKeys = 0;
        self->uTilingKeys = 0;
        self->uTilingType = 0;
    }
    // flag byte at +0x66 has no named member in the layout yet
    self->uTilingSize = (char)flag;
    return flag;  // src: GUESS (low)
}
