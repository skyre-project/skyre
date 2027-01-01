// name: AutoRegisterPathBuilderFactory_PathingRequestSafeStraightLine  // src: GUESS (confidence: medium) (static-init thunk; registers factory vtable and key, creator into the path-builder table, then atexi)
#include "creator_managers.h"

extern "C" int PathingRequestSafeStraightLine_GetClassType();  // 1404f93e0
extern "C" auto_register::Creator DAT_1431eea80;
extern "C" char vtbl_1418e0e98[];
extern "C" void sub_14178dfb0();

extern "C" void sub_14008a730() {
    {
        int key = PathingRequestSafeStraightLine_GetClassType();
        DAT_1431eea80.vftable = vtbl_1418e0e98;
        DAT_1431eea80.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178dfb0);
}
