// name: AutoRegisterPathBuilderFactory_PathingRequestHide_StaticInit  // src: GUESS (confidence: medium) (installs factory vftable, registers key and creator in path-builder table, atexit-registers dtor stu)
#include "creator_managers.h"

extern "C" int PathingRequestHide_GetClassType();  // 1404f7d30
extern "C" auto_register::Creator DAT_1431eea68;
extern "C" char vtbl_1418e0ce8[];
extern "C" void sub_14178df80();

extern "C" void sub_14008a460() {
    {
        int key = PathingRequestHide_GetClassType();
        DAT_1431eea68.vftable = vtbl_1418e0ce8;
        DAT_1431eea68.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178df80);
}
