// name: StaticInit_BSFixedString_1431eca00  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb70; used by BGSProcedureUseWeapon::InitSDM sub_1404918b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca00[];
extern "C" void sub_14178bb70();

extern "C" void sub_140085060() {
    static_object::String(BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName, nullptr, sub_14178bb70);
}
