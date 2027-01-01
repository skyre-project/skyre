// name: AutoRegisterFactory_PathingRequestFlyTakeOff_Init  // src: GUESS (confidence: high) (retail string PathingRequestFlyTakeOff; factory vtable names; registers into creator hash table; atexit dtor)
#include "creator_managers.h"

extern "C" int DAT_1431ee9a8;
extern "C" auto_register::Creator DAT_1431ee9a0;
extern "C" char vtbl_1418dfa70[];
extern "C" char vtbl_1418dfab0[];
extern "C" void sub_14178de60();

extern "C" void sub_140089740() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlyTakeOff_GetClassType_icrc, "PathingRequestFlyTakeOff");
        DAT_1431ee9a0.vftable = vtbl_1418dfa70;
        DAT_1431ee9a0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee9a0.vftable = vtbl_1418dfab0;
    }
    crt_atexit(sub_14178de60);
}
