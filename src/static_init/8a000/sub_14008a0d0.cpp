// name: AutoRegisterPathBuilderFactory_PathingRequestStopMoving_StaticInit  // src: GUESS (confidence: medium) (installs factory vftable in static slot, registers key into path-builder manager table, atexit-sched)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea20;
extern "C" char vtbl_1418e0568[];
extern "C" int PathingRequestStopMoving_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df00();

extern "C" void sub_14008a0d0() {
    {
        int key = PathingRequestStopMoving_GetClassType();
        DAT_1431eea20.vftable = vtbl_1418e0568;
        DAT_1431eea20.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df00);
}
