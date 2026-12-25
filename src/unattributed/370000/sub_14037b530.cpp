// name: IsolateRendering_Execute  // src: EXE (script command table entry 142092f90 "IsolateRendering": its execute function)
// sub_14037b530: call a3->vt[0x380] to get obj, store obj->vt[0x28](obj) into DAT_1433d3ca8, return 1
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1433d3ca8;
extern "C" char sub_14037b530(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* source /* src: GUESS (low) */) {
    void* sourceObj;  // src: GUESS (medium)
    if (source)
        sourceObj = source->Get3D2();
    else
        sourceObj = 0;
    if (sourceObj)
        g_IsolateRendering_Execute_ptr = (*(void* (**)(void*))(*(char**)sourceObj + 0x28))(sourceObj);
    else
        g_IsolateRendering_Execute_ptr = 0;
    return 1;
}
