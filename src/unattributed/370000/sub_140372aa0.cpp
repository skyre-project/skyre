// name: SetVel_Execute  // src: EXE (script command table entry 1420902e0 "SetVel": its execute function)
// sub_140372aa0: calls sub_140344ca0 to parse a component tag; on success, if a3 is set, pushes the X/Y/Z-selected float via sub_140404e40 on a3's vtable object.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/NiObject.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
struct NiObject;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a, void* p, bool);  // 140404e40

namespace {
struct Vec3Pack {
    long long xy;
    float z;
};
}

extern "C" char sub_140372aa0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned char axis[4];  // src: GUESS (medium) component letter X/Y/Z
    float value = 0.0f;  // src: GUESS (medium) parsed float
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, axis, &value);  // src: GUESS (low)
    if (!ok) {
        return ok;  // src: GUESS (low)
    }
    if (apRefObject) {
        Vec3Pack vec = {0, 0.0f};  // src: GUESS (medium) packed X/Y/Z result
        switch (axis[0]) {
        case 'X':
            ((float*)&vec.xy)[0] = value;
            break;
        case 'Y':
            ((float*)&vec.xy)[1] = value;
            break;
        case 'Z':
            vec.z = value;
            break;
        }
        NiAVObject* obj = apRefObject->Get3D2();  // src: GUESS (low) vtable getter result
        TESHavokUtilities_AddVelocity(obj, &vec, 1);
    }
    return 1;
}
