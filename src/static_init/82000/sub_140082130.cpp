// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (constructs a global via BSFixedString ctor with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eadf0[];
extern "C" void sub_14178b3d0();

extern "C" void sub_140082130() {
    static_object::String(BGSTypedItem_BGSProcedureDoneExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b3d0);
}
