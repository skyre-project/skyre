// name: _StaticInit_PathingRequestSafeStraightLineFactory  // src: GUESS (confidence: medium) (static-init thunk; registers type id and creator for PathingRequestSafeStraightLine in the pathing f)
#include "creator_managers.h"

extern "C" int DAT_1431ee9f8;
extern "C" auto_register::Creator DAT_1431ee9f0;
extern "C" char vtbl_1418e01b0[];
extern "C" char vtbl_1418e01f0[];
extern "C" void sub_14178deb0();

extern "C" void sub_140089ce0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestSafeStraightLine_GetClassType_icrc, "PathingRequestSafeStraightLine");
        DAT_1431ee9f0.vftable = vtbl_1418e01b0;
        DAT_1431ee9f0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9f0.vftable = vtbl_1418e01f0;
    }
    crt_atexit(sub_14178deb0);
}
