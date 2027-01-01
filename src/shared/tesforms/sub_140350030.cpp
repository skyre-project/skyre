// name: Rotate_Execute  // src: EXE (script command table entry 14207ebd0 "Rotate": its execute function)
// Visits a 3D object's rotation axis (X/Y/Z selected by a script byte), normalises the angle, applies the axis rotation and copies the 0x20-byte transform result into the output block.
#include "types/_nested.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140350030_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140350030_xform {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char rotationMiddle[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationZz;                          // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140350030_xform) == 0x6C, "Struct_140350030_xform layout");
}

extern "C" float DAT_143275608;

extern "C" void TESObjectREFR_SetAngleOnReferenceY(TESObjectREFR* self, float v);  // 1402f0da0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140350030(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* containerRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    char axis[4];  // src: GUESS (high) axis byte written by sub_140344ca0
    int angleDeg = 0;  // src: GUESS (medium) parsed angle, converted to radians below
    char outBuf[48];  // src: GUESS (medium) scratch output for sub_1402eedd0 (GetRotationAngles)
    angleDeg = 0;
    char ok = Script_ParseParameters((char*)self, (char*)data, off, obj, (long long)containerRef, script, (long long)locals, axis, &angleDeg);  // src: GUESS (low) ParseParameters
    if (ok) {
        if (obj) {
            Struct_140350030_xform* xform = (Struct_140350030_xform*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)obj)->Get3D2)(obj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (xform) {
                float axisValue = 0.0f;  // src: GUESS (medium) current component of selected axis
                switch (axis[0]) {
                case 'X':
                    axisValue = ((float*)obj)[0x12];
                    break;
                case 'Y':
                    axisValue = ((float*)obj)[0x13];
                    break;
                case 'Z':
                    axisValue = ((float*)obj)[0x14];
                    break;
                }
                float angle = axisValue + ((float)((float)angleDeg * 0.017453292f) * appTimer_2);  // src: GUESS (medium) angle after adding delta
                // Wrap angle into [0, 2*pi)
                for (; angle >= 6.2831855f; angle = angle + -6.2831855f) {
                    ;
                }
                for (; angle < 0.0f; angle = angle + 6.2831855f) {
                    ;
                }
                // Apply rotation on the selected axis (SetAngleX / SetHeading / SetAngleZ)
                switch (axis[0]) {
                case 'X':
                    obj->SetAngleOnReferenceX(angle);
                    break;
                case 'Y':
                    TESObjectREFR_SetAngleOnReferenceY(obj, angle);
                    break;
                case 'Z':
                    obj->SetAngleOnReferenceZ(angle);
                    break;
                }
                clib::NiMatrix3* xformOut = obj->GetOrientation((clib::NiMatrix3*)outBuf);  // src: GUESS (medium) rotated transform block
                _mm_storeu_ps((float*)&xform->local, _mm_loadu_ps((float*)xformOut));
                _mm_storeu_ps((float*)&xform->rotationMiddle, _mm_loadu_ps((float*)&(*(unsigned*)&xformOut->entry[1][1])));
                xform->rotationZz = (*(int*)&xformOut->entry[2][2]);
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
