// name: StaticInit_RegisterPathingRequestRotateFactory  // src: GUESS (confidence: medium) (creates type-name id "PathingRequestRotate", installs factory vftables, registers in creator table, )
#include "creator_managers.h"

extern "C" int DAT_1431ee9e8;
extern "C" auto_register::Creator DAT_1431ee9e0;
extern "C" char vtbl_1418e0060[];
extern "C" char vtbl_1418e00a0[];
extern "C" void sub_14178dea0();

extern "C" void sub_140089bc0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestRotate_GetClassType_icrc, "PathingRequestRotate");
        DAT_1431ee9e0.vftable = vtbl_1418e0060;
        DAT_1431ee9e0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9e0.vftable = vtbl_1418e00a0;
    }
    crt_atexit(sub_14178dea0);
}
