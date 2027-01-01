// name: RegisterPathingRequestFlyActionFactory  // src: GUESS (confidence: medium) (static-init thunk; creates the "PathingRequestFlyAction" type id, installs the factory vftable, regi)
#include "creator_managers.h"

extern "C" int DAT_1431ee968;
extern "C" auto_register::Creator DAT_1431ee960;
extern "C" char vtbl_1418df490[];
extern "C" char vtbl_1418df4d0[];
extern "C" void sub_14178de20();

extern "C" void sub_1400892c0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlyAction_GetClassType_icrc, "PathingRequestFlyAction");
        DAT_1431ee960.vftable = vtbl_1418df490;
        DAT_1431ee960.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee960.vftable = vtbl_1418df4d0;
    }
    crt_atexit(sub_14178de20);
}
