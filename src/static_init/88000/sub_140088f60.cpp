// name: RegisterPathingRequestCoverFactory  // src: GUESS (confidence: medium) (static-init thunk; creates "PathingRequestCover" id, installs vftables, registers creator in factory)
#include "creator_managers.h"

extern "C" int DAT_1431ee938;
extern "C" auto_register::Creator DAT_1431ee930;
extern "C" char vtbl_1418df000[];
extern "C" char vtbl_1418df040[];
extern "C" void sub_14178ddf0();

extern "C" void sub_140088f60() {
    {
        int key = auto_register::TypeNumber(&PathingRequestCover_GetClassType_icrc, "PathingRequestCover");
        DAT_1431ee930.vftable = vtbl_1418df000;
        DAT_1431ee930.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee930.vftable = vtbl_1418df040;
    }
    crt_atexit(sub_14178ddf0);
}
