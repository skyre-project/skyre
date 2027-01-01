// name: AutoRegisterPathBuilderFactory<PathingRequestFlyHover>::AutoRegisterPathBuilderFactory  // src: GUESS (confidence: medium) (static init registers a factory vftable and key in the path-builder manager, then atexit-registers a)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea48;
extern "C" char vtbl_1418e0958[];
extern "C" int PathingRequestFlyHover_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178df30();

extern "C" void sub_14008a280() {
    {
        int key = PathingRequestFlyHover_GetClassType();
        DAT_1431eea48.vftable = vtbl_1418e0958;
        DAT_1431eea48.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178df30);
}
