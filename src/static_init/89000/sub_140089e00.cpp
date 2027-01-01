// name: InitStaticFactory_PathingRequestStopMoving  // src: GUESS (confidence: medium) (registers "PathingRequestStopMoving" type id and creator in the pathing factory table at static-init)
#include "creator_managers.h"

extern "C" int DAT_1431eea08;
extern "C" auto_register::Creator DAT_1431eea00;
extern "C" char vtbl_1418e02e0[];
extern "C" char vtbl_1418e0320[];
extern "C" void sub_14178dec0();

extern "C" void sub_140089e00() {
    {
        int key = auto_register::TypeNumber(&PathingRequestStopMoving_GetClassType_icrc, "PathingRequestStopMoving");
        DAT_1431eea00.vftable = vtbl_1418e02e0;
        DAT_1431eea00.Register<creator_managers::PathingRequests>(key);
        DAT_1431eea00.vftable = vtbl_1418e0320;
    }
    crt_atexit(sub_14178dec0);
}
