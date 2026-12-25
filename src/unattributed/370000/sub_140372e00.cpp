// name: ToggleTestLight_Execute  // src: EXE (script command table entry 142090600 "ToggleTestLight": its execute function)
// sub_140372e00: calls sub_140344ca0 with a 3-float/int out-block; on success forwards v[0] and floats to sub_141510080 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "global_names.h"  // global names
struct ShadowSceneNode;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void EmptyFunction_10080();  // 141510080
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" SceneGraph* DAT_143230740;

extern "C" char sub_140372e00(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    struct Blk {
        float f0;
        float f1;
        unsigned v;
    };
    Blk out;  // src: GUESS (medium) out-block passed to the parser
    out.v = 0;
    out.f0 = -1.0f;
    out.f1 = -1.0f;
    bool r = Script_ParseParameters((char*)self, (char*)data, off, apRefObject, (long long)apContainer, script, (long long)ctx, &out.v, &out.f1, &out.f0);
    if (r) {
        // forward parsed value and floats to the callee along with the scene camera
        ((void (*)(void*, int, void*, float, float))EmptyFunction_10080)(
            g_pMainShadowSceneNode,
            out.v,
            Main_spWorldRoot->camera,
            out.f1,
            out.f0);
        return 1;
    }
    return r;
}
