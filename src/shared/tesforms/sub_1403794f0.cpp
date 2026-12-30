// name: SetTreeLeafFlexibility_Execute  // src: EXE (script command table entry 142091870 "SetTreeLeafFlexibility": its execute function)
// sub_1403794f0: call sub_140344ca0; on success cast a3[8] to TESObjectTREE and copy two ints from it into the vtable result.
#include "types/TESObjectTREE.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1403794f0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403794f0_dest {
    unsigned char _pad_0[0x15C];
    int leafAmplitude;                         // 15C  src: GUESS (medium)
    int leafFrequency;                         // 160  src: GUESS (medium)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_1403794f0_dest) == 0x168, "Struct_1403794f0_dest layout");
}

namespace {
// Struct_1403794f0_treeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403794f0_treeData {
    unsigned char _pad_0[0xB0];
    int unkB0;                          // B0
    int unkB4;                          // B4
};
static_assert(sizeof(Struct_1403794f0_treeData) == 0xB8, "Struct_1403794f0_treeData layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" void BSTreeManager_SetTreeFlexibility(void* mgr, void* obj, float f, int n);  // 14043fb20
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" char DAT_1420e40e8[];
extern "C" char DAT_1420dba80[];
extern "C" void* DAT_14219e5d8;

extern "C" char sub_1403794f0(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    float value = 0.0f;  // src: GUESS (medium) out-param for the parser
    char ok = Script_ParseParameters(params, (char*)data, off, self, secondRef, scriptObj, ctx, &value);  // src: GUESS (high) parse success flag
    if (ok) {
        if (self) {
            TESObjectTREE* treeData = (TESObjectTREE*)RTDynamicCast_a97da((void*)((long long*)self)[8], 0L, (void*)TESBoundObject_TypeDescriptor, (void*)TESObjectTREE_TypeDescriptor, 0);  // src: GUESS (medium) runtime cast of self[8] to TESObjectTREE
            Struct_1403794f0_dest* dest = (Struct_1403794f0_dest*)self->Get3D2();  // src: GUESS (medium) result of virtual call on self
            if (treeData) {
                BSTreeManager_SetTreeFlexibility(BSTSingletonSDMBase_QInstancePtr_pinstanceS, treeData, value, 2);
                dest->leafAmplitude = *(int*)&treeData->data.leafAmplitude;
                dest->leafFrequency = *(int*)&treeData->data.leafFrequency;
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
