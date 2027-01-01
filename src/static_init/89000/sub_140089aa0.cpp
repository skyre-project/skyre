// name: RegisterPathingRequestOptimalLocationFactory  // src: GUESS (confidence: medium) (creates type-name id, installs factory vftable, registers in pathing table, atexit destructor)
#include "creator_managers.h"

extern "C" int DAT_1431ee9d8;
extern "C" auto_register::Creator DAT_1431ee9d0;
extern "C" char vtbl_1418dff30[];
extern "C" char vtbl_1418dff70[];
extern "C" void sub_14178de90();

extern "C" void sub_140089aa0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestOptimalLocation_GetClassType_icrc, "PathingRequestOptimalLocation");
        DAT_1431ee9d0.vftable = vtbl_1418dff30;
        DAT_1431ee9d0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9d0.vftable = vtbl_1418dff70;
    }
    crt_atexit(sub_14178de90);
}
