// name: StaticInit_PathingRequestClosestGoal  // src: GUESS (confidence: medium) (builds the "PathingRequestClosestGoal" id, installs factory vtable, registers into manager hash tabl)
#include "creator_managers.h"

extern "C" int DAT_1431ee920;
extern "C" auto_register::Creator DAT_1431ee918;
extern "C" char vtbl_1418decc0[];
extern "C" void sub_14178ddb0();

extern "C" void sub_140088d00() {
    {
        int key = auto_register::TypeNumber(&PathingRequestClosestGoal_GetClassType_icrc, "PathingRequestClosestGoal");
        DAT_1431ee918.vftable = vtbl_1418decc0;
        DAT_1431ee918.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178ddb0);
}
