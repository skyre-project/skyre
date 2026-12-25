// name: ResetInventory_Execute  // src: EXE (script command table entry 142088450 "ResetInventory": its execute function)
// sub_140364b00: if (a3) a3->vfunc_0x450(0); return true;
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" char sub_140364b00(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* obj) {
    // virtual slot 0x450 (index 138) on obj, called with arg 0
    if (obj)
        ((void (*)(void*, int))(*(const TESObjectREFR_vtbl**)(obj))->ResetInventory)(obj, 0);
    return 1;
}
