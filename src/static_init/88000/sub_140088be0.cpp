// name: StaticInit_RegisterPathingRequestClosePointFactory  // src: GUESS (confidence: medium) (builds the factory creator, inserts id, &creator into the manager's hash table, registers atexit dto)
#include "creator_managers.h"

extern "C" int DAT_1431ee5d0;
extern "C" auto_register::Creator DAT_1431ee5c8;
extern "C" char vtbl_1418deac8[];
extern "C" char vtbl_1418deb08[];
extern "C" void sub_14178dda0();

extern "C" void sub_140088be0() {
    {
        int key = auto_register::TypeNumber(&PathingRequestClosePoint_GetClassType_icrc, "PathingRequestClosePoint");
        DAT_1431ee5c8.vftable = vtbl_1418deac8;
        DAT_1431ee5c8.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee5c8.vftable = vtbl_1418deb08;
    }
    crt_atexit(sub_14178dda0);
}
