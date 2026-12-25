// name: ClearOwnership_Execute  // src: EXE (script command table entry 142086600 "ClearOwnership": its execute function)
// sub_140360a20: if self != null { sub_14016e800(self+0x70); self->vfunc[0x50](0x40); } return 1;
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
extern "C" void ExtraDataList_RemoveOwnership(void* subobject /* src: GUESS (medium) */);  // 14016e800

extern "C" char sub_140360a20(SCRIPT_PARAMETER* unused0 /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused1 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    (void)unused0;
    (void)((void*)unused1);
    if (self) {
        // Tear down the subobject at +0x70, then invoke the vtable slot 0x50 with flag 0x40.
        ExtraDataList_RemoveOwnership(&self->extraList);
        self->AddChange(0x40u);
    }
    return 1;
}
