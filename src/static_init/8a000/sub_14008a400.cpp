// name: AutoRegisterPathBuilderFactory_PathingRequestFlyTakeOff_StaticInit  // src: GUESS (confidence: medium) (static-init thunk; calls GetPathingRequestFlyTakeOffId for key, registers factory in path-builder ma)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea60;
extern "C" char vtbl_1418e09a0[];
extern "C" int PathingRequestFlyTakeOff_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df70();

extern "C" void sub_14008a400() {
    {
        int key = PathingRequestFlyTakeOff_GetClassType();
        DAT_1431eea60.vftable = vtbl_1418e09a0;
        DAT_1431eea60.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df70);
}
