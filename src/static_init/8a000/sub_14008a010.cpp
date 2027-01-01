// name: StaticInit_AutoRegisterPathBuilderFactory_PathingRequest  // src: GUESS (confidence: medium) (installs factory vftable, registers key and creator in the path-builder manager table, atexit-regist)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea18;
extern "C" char vtbl_1418e0550[];
extern "C" int PathingRequest_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178dee0();

extern "C" void sub_14008a010() {
    {
        int key = PathingRequest_GetClassType();
        DAT_1431eea18.vftable = vtbl_1418e0550;
        DAT_1431eea18.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178dee0);
}
