// name: AutoRegisterPathBuilderFactory_PathingRequestFlyAction  // src: GUESS (confidence: medium) (static init thunk gets type key, installs factory vftable, registers in path-builder manager table, )
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea40;
extern "C" char vtbl_1418e0940[];
extern "C" int PathingRequestFlyAction_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df20();

extern "C" void sub_14008a220() {
    {
        int key = PathingRequestFlyAction_GetClassType();
        DAT_1431eea40.vftable = vtbl_1418e0940;
        DAT_1431eea40.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df20);
}
