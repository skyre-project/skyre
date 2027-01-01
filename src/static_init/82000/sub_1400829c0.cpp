// name: InitStaticBSFixedString  // src: GUESS (confidence: low) (calls BSFixedString ctor on a global with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec760[];
extern "C" void sub_14178b580();

extern "C" void sub_1400829c0() {
    static_object::String(BGSTypedItem_BGSProcedureEscortExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b580);
}
