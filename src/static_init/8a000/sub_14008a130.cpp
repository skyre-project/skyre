// name: AutoRegisterPathBuilderFactory_PathingRequestFlee_StaticInit  // src: GUESS (confidence: medium) (installs factory vftable in static creator slot, registers key in path-builder table, atexit-registe)
#include "creator_managers.h"

extern "C" int PathingRequestFlee_GetClassType();  // 1404f4fb0
extern "C" auto_register::Creator DAT_1431eea30;
extern "C" char vtbl_1418e0688[];
extern "C" void sub_14178df10();

extern "C" void sub_14008a130() {
    {
        int key = PathingRequestFlee_GetClassType();
        DAT_1431eea30.vftable = vtbl_1418e0688;
        DAT_1431eea30.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178df10);
}
