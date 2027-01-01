// name: StaticInit_AutoRegisterPathBuilderFactory_PathingRequestLOS  // src: GUESS (confidence: medium) (installs factory vtable in static creator slot, registers key in path-builder table, atexit dtor)
#include "creator_managers.h"

extern "C" int PathingRequestLOS_GetClassType();  // 1404f82f0
extern "C" auto_register::Creator DAT_1431eea70;
extern "C" char vtbl_1418e0d78[];
extern "C" void sub_14178df90();

extern "C" void sub_14008a550() {
    {
        int key = PathingRequestLOS_GetClassType();
        DAT_1431eea70.vftable = vtbl_1418e0d78;
        DAT_1431eea70.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178df90);
}
