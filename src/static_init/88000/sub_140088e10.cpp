// name: RegisterPathingRequestClosestGoalFactory  // src: GUESS (confidence: medium) (static-init thunk installs factory vtable, inserts id, creator into manager hash table, atexit clean)
#include "creator_managers.h"

extern "C" int DAT_1431ee920;
extern "C" auto_register::Creator DAT_1431ee910;
extern "C" char vtbl_1418dec60[];
extern "C" char vtbl_1418deca0[];
extern "C" void sub_14178ddc0();

extern "C" void sub_140088e10() {
    {
        int key = auto_register::TypeNumber(&PathingRequestClosestGoal_GetClassType_icrc, "PathingRequestClosestGoal");
        DAT_1431ee910.vftable = vtbl_1418dec60;
        DAT_1431ee910.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee910.vftable = vtbl_1418deca0;
    }
    crt_atexit(sub_14178ddc0);
}
