// name: RegisterPathingRequestFlyOrbitFactory  // src: GUESS (confidence: medium) (creates "PathingRequestFlyOrbit" type id, installs creator vftable, registers into the pathing facto)
#include "creator_managers.h"

extern "C" int DAT_1431ee998;
extern "C" auto_register::Creator DAT_1431ee990;
extern "C" char vtbl_1418df948[];
extern "C" char vtbl_1418df988[];
extern "C" void sub_14178de50();

extern "C" void sub_140089620() {
    {
        int key = auto_register::TypeNumber(&PathingRequestFlyOrbit_GetClassType_icrc, "PathingRequestFlyOrbit");
        DAT_1431ee990.vftable = vtbl_1418df948;
        DAT_1431ee990.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee990.vftable = vtbl_1418df988;
    }
    crt_atexit(sub_14178de50);
}
