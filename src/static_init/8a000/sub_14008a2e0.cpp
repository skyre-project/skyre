// name: _GLOBAL__sub_I_PathingRequestFlyLand  // src: GUESS (confidence: medium) (static-init thunk registers PathingRequestFlyLand factory in path-builder table, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea58;
extern "C" char vtbl_1418e0988[];
extern "C" int PathingRequestFlyLand_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df40();

extern "C" void sub_14008a2e0() {
    {
        int key = PathingRequestFlyLand_GetClassType();
        DAT_1431eea58.vftable = vtbl_1418e0988;
        DAT_1431eea58.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df40);
}
