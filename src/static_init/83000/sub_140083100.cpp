// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec7d0[];
extern "C" void sub_14178b680();

extern "C" void sub_140083100() {
    static_object::String(BGSTypedItem_BGSProcedureFlightGrabExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b680);
}
