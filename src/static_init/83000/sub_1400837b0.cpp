// name: InitStaticBSFixedString_AtExit  // src: GUESS (confidence: medium) (constructs a global BSFixedString via ctor8, then registers atexit destructor; static-init thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec848[];
extern "C" void sub_14178b760();

extern "C" void sub_1400837b0() {
    static_object::String(BGSTypedItem_BGSProcedureHoldPositionExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b760);
}
