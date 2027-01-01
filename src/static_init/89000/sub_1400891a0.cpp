// name: AutoRegisterFactory_PathingRequestFly_StaticInit  // src: GUESS (confidence: medium) (lazily creates "PathingRequestFly" type id, installs factory vftables, registers creator in the path)
#include "creator_managers.h"

extern "C" int DAT_1431ee958;
extern "C" auto_register::Creator DAT_1431ee950;
extern "C" char vtbl_1418df340[];
extern "C" char vtbl_1418df380[];
extern "C" void sub_14178de10();

extern "C" void sub_1400891a0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFly_GetClassType_icrc, "PathingRequestFly");
        DAT_1431ee950.vftable = vtbl_1418df340;
        DAT_1431ee950.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee950.vftable = vtbl_1418df380;
    }
    crt_atexit(sub_14178de10);
}
