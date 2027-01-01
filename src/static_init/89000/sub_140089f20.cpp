// name: RegisterPathBuilderFactory_PathingRequestClosePoint  // src: GUESS (confidence: medium) (installs factory vftable in static creator slot, guards and fills creator table, registers key, atex)
#include "creator_managers.h"

extern "C" int PathingRequestClosePoint_GetClassType();  // 1404f2420
extern "C" auto_register::Creator DAT_1431eea10;
extern "C" char vtbl_1418e0470[];
extern "C" void sub_14178ded0();

extern "C" void sub_140089f20() {
    {
        int key = PathingRequestClosePoint_GetClassType();
        DAT_1431eea10.vftable = vtbl_1418e0470;
        DAT_1431eea10.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178ded0);
}
