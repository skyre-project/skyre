// name: RegisterPathingRequestHideFactory  // src: GUESS (confidence: medium) (static-init thunk; registers "PathingRequestHide" id and creator into the pathing factory table, the)
#include "creator_managers.h"

extern "C" int DAT_1431ee9b8;
extern "C" auto_register::Creator DAT_1431ee9b0;
extern "C" char vtbl_1418dfba0[];
extern "C" char vtbl_1418dfbe0[];
extern "C" void sub_14178de70();

extern "C" void sub_140089860() {
    {
        int key = auto_register::TypeNumber(&PathingRequestHide_GetClassType_icrc, "PathingRequestHide");
        DAT_1431ee9b0.vftable = vtbl_1418dfba0;
        DAT_1431ee9b0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9b0.vftable = vtbl_1418dfbe0;
    }
    crt_atexit(sub_14178de70);
}
