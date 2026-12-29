// name: SetTreeBranchFlexibility_Execute  // src: EXE (script command table entry 1420917d0 "SetTreeBranchFlexibility": its execute function)
// Calls sub_140344ca0 with a zeroed float out-slot; on success, dynamic-casts reference->+0x40 to TESObjectTREE and forwards it to sub_14043fb20.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140379340_tree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140379340_tree;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void BSTreeManager_SetTreeFlexibility(void*, void*, float, int);  // 14043fb20
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e40e8[];
extern "C" void* DAT_14219e5d8;

extern "C" char sub_140379340(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* dataRaw /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* reserved /* src: GUESS (low) */, int* offsetOut /* src: GUESS (medium) */) {
    float outFloats[6];  // outFloats[0] is the parsed float out-slot (src: GUESS (low))
    outFloats[0] = 0.0f;
    char parsed = Script_ParseParameters(self, (char*)dataRaw, offsetOut, reference, secondRef, scriptObj, ctx, outFloats);  // src: GUESS (medium)
    if (parsed) {
        if (reference) {
            // RTDynamicCast of reference's referenced object to the TESObjectTREE type descriptor
            Opaque_140379340_tree* tree = (Opaque_140379340_tree*)RTDynamicCast_a97da(reference->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESObjectTREE_TypeDescriptor, 0);  // src: GUESS (medium)
            if (tree) {
                BSTreeManager_SetTreeFlexibility(BSTSingletonSDMBase_QInstancePtr_pinstanceS, tree, outFloats[0], 1);  // xmm2 = the parsed float out-slot [rsp+40h] (src: GUESS (low))
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
