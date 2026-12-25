// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" void TaskQueueInterface_QueueSet3DNull(void* target, TESObjectREFR* obj);  // 140668a50
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* DAT_143242650;

// sub_1407e4750  name: Explosion::Kill  // src: FO4_PDB (order: between 1407e45b0 and 1407e4b20; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 83)
// sub_1407e4750: flag-gated dispatch on object flags at +0x10 (bit 5), then vtable tail-call.
long long TESObjectREFR::DeleteWhenAble() {
    SKD_FN(1407e4750);
    unsigned flagBits = this->formFlags >> 5;  // src: GUESS (low) (flag word shifted, bit 0 tested)
    if (!(flagBits & 1)) {
        // sub_1406e49e0 = TaskQueueInterface::ShouldUseTaskQueue
        if (TaskQueueInterface_ShouldUseTaskQueue())
            TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, this);
        else
            this->Release3DRelatedData();
        return ((long long (*)(void*, bool))(*(const TESObjectREFR_vtbl**)(this))->SetDelete)(this, true);
    }
    return flagBits;  // src: GUESS (low)
}
