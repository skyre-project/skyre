// name: InitStaticFixedString  // src: GUESS (confidence: medium) (Constructs global DAT_1431ec878 via BSFixedString ctor8 with null desc, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec878[];
extern "C" void sub_14178b7c0();

extern "C" void sub_1400839f0() {
    static_object::String(BGSTypedItem_BGSProcedureKeepAnEyeOnExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b7c0);
}
