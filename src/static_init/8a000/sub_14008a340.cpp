// name: AutoRegisterPathBuilderFactory_PathingRequestFlyOrbit  // src: GUESS (confidence: medium) (static-init thunk; registers vftable-backed factory under a type key, then atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea50;
extern "C" char vtbl_1418e0970[];
extern "C" int PathingRequestFlyOrbit_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df50();

extern "C" void sub_14008a340() {
    {
        int key = PathingRequestFlyOrbit_GetClassType();
        DAT_1431eea50.vftable = vtbl_1418e0970;
        DAT_1431eea50.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df50);
}
