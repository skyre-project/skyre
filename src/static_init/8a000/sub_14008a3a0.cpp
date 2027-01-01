// name: _GLOBAL__sub_I_PathingRequestFly  // src: GUESS (confidence: medium) (compiler static-init thunk; registers PathingRequestFly factory in path-builder table, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea38;
extern "C" char vtbl_1418e0928[];
extern "C" int PathingRequestFly_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df60();

extern "C" void sub_14008a3a0() {
    {
        int key = PathingRequestFly_GetClassType();
        DAT_1431eea38.vftable = vtbl_1418e0928;
        DAT_1431eea38.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df60);
}
