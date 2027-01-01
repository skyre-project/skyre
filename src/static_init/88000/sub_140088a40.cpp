// name: RegisterPathingRequestFactory  // src: GUESS (confidence: medium) (static-init thunk; "PathingRequest" key, installs factory vtable, inserts id, creator into manager h)
#include "creator_managers.h"

extern "C" int DAT_1431ee5b8;
extern "C" auto_register::Creator DAT_1431ee5b0;
extern "C" char vtbl_1418dd8d8[];
extern "C" char vtbl_1418dd918[];
extern "C" void sub_14178dd30();

extern "C" void sub_140088a40() {
    {
        int key = auto_register::TypeNumber(&PathingRequest_GetClassType_icrc, "PathingRequest");
        DAT_1431ee5b0.vftable = vtbl_1418dd8d8;
        DAT_1431ee5b0.Register<creator_managers::PathingRequests>(key);
        DAT_1431ee5b0.vftable = vtbl_1418dd918;
    }
    crt_atexit(sub_14178dd30);
}
