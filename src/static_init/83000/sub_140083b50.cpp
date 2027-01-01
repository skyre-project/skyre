// name: StaticInit_BSFixedString_1431ec898  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b800; used by GetStaticFormByKey sub_140476b90)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec898[];
extern "C" void sub_14178b800();

extern "C" void sub_140083b50() {
    static_object::String(BGSTypedItem_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b800);
}
