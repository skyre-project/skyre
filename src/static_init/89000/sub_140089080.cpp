// name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>>::StaticInit  // src: GUESS (confidence: medium) (registers "PathingRequestFlee" id and creator in the static pathing factory table, atexit dtor)
#include "creator_managers.h"

extern "C" int DAT_1431ee948;
extern "C" auto_register::Creator DAT_1431ee940;
extern "C" char vtbl_1418df218[];
extern "C" char vtbl_1418df258[];
extern "C" void sub_14178de00();

extern "C" void sub_140089080() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlee_GetClassType_icrc, "PathingRequestFlee");
        DAT_1431ee940.vftable = vtbl_1418df218;
        DAT_1431ee940.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee940.vftable = vtbl_1418df258;
    }
    crt_atexit(sub_14178de00);
}
