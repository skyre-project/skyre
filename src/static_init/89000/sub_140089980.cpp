// name: PathingRequestLOS_CreatorRegister_Init  // src: GUESS (confidence: medium) (string "PathingRequestLOS" passed to type-id creator; registers factory in smart-pointer pathing table)
#include "creator_managers.h"

extern "C" int DAT_1431ee9c8;
extern "C" auto_register::Creator DAT_1431ee9c0;
extern "C" char vtbl_1418dfd18[];
extern "C" char vtbl_1418dfd58[];
extern "C" void sub_14178de80();

extern "C" void sub_140089980() {
    {
        int key = auto_register::TypeNumber(&PathingRequestLOS_GetClassType_icrc, "PathingRequestLOS");
        DAT_1431ee9c0.vftable = vtbl_1418dfd18;
        DAT_1431ee9c0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9c0.vftable = vtbl_1418dfd58;
    }
    crt_atexit(sub_14178de80);
}
