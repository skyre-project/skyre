// name: ToggleMotionBlur_Execute  // src: EXE (script command table entry 142086ba0 "ToggleMotionBlur": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/NiObject.h"
#include <windows.h>

extern "C" void sub_1414e80d0(NiObject* p);

extern "C" char sub_14034e370(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (low) */) {
    if (targetRef) {
        // Fetch the subobject through the object's vtable slot 0x380, then release it.
        NiObject* subobject = (NiObject*)targetRef->Get3D2();  // src: GUESS (low) virtual slot 0x380 result
        if (subobject)
            sub_1414e80d0(subobject);
    }
    return 1;
}
