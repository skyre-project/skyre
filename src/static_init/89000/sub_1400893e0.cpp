// name: RegisterPathingRequestFlyHoverFactory  // src: GUESS (confidence: medium) (lazily creates type-name id "PathingRequestFlyHover", installs creator vftables, registers into fact)
#include "creator_managers.h"

extern "C" int DAT_1431ee978;
extern "C" auto_register::Creator DAT_1431ee970;
extern "C" char vtbl_1418df5e0[];
extern "C" char vtbl_1418df620[];
extern "C" void sub_14178de30();

extern "C" void sub_1400893e0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlyHover_GetClassType_icrc, "PathingRequestFlyHover");
        DAT_1431ee970.vftable = vtbl_1418df5e0;
        DAT_1431ee970.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee970.vftable = vtbl_1418df620;
    }
    crt_atexit(sub_14178de30);
}
