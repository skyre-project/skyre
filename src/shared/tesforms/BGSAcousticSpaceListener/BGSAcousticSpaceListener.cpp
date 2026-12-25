// BGSAcousticSpaceListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAcousticSpaceListener.h
#include "types/BGSAcousticSpaceListener.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141863d98[];
extern "C" char DAT_14209e020[];

// sub_1403f5d00  name: BGSAcousticSpaceListener::BGSAcousticSpaceListener  // src: GUESS (confidence: high) (ctor sets vtable, defaults and acoustic space)
// BGSAcousticSpaceListener ctor (in-place, from the listener singleton factory sub_1402cc880): listener base
// (+0x8 id 0, +0xc enabled, +0x10 null), +0x18 flag, +0x2c..+0x34 cleared, +0x38 default acoustic space
// DAT_14209e020, +0x48 null.
BGSAcousticSpaceListener* BGSAcousticSpaceListener::Construct() {
    SKD_FN(1403f5d00);
    // Header offsets don't match the field widths written here, so access stays offset-based.
    this->trackedObjects = nullptr;
    (*(void**)this) = vtbl_141863d98;
    this->unk08 = 0;
    this->isEnabled = 1;
    this->pendingRemovals.sentinel = g_BGSAcousticSpaceListener_data;
    *(unsigned long long*)&this->pendingRemovals.capacity = 0;
    this->pendingRemovals.good = 0;
    this->pendingRemovals.entries = nullptr;
    this->shouldQueueRemovals = 1;
    return this;
}
