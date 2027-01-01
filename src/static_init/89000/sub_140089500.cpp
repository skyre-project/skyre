// name: StaticInit_PathingRequestFlyLandFactory  // src: GUESS (confidence: medium) (registers "PathingRequestFlyLand" type id and creator vftable in a static table, then atexit cleanup)
#include "creator_managers.h"

extern "C" int DAT_1431ee988;
extern "C" auto_register::Creator DAT_1431ee980;
extern "C" char vtbl_1418df7f8[];
extern "C" char vtbl_1418df838[];
extern "C" void sub_14178de40();

extern "C" void sub_140089500() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlyLand_GetClassType_icrc, "PathingRequestFlyLand");
        DAT_1431ee980.vftable = vtbl_1418df7f8;
        DAT_1431ee980.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee980.vftable = vtbl_1418df838;
    }
    crt_atexit(sub_14178de40);
}
