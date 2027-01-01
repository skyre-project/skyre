// name: AutoRegisterPathBuilderFactory_PathingRequestOptimalLocation_StaticInit  // src: GUESS (confidence: medium) (static-init thunk; sets factory vftable, registers key and creator in the path-builder table, atexit)
#include "creator_managers.h"

extern "C" int PathingRequestOptimalLocation_GetClassType();  // 1404f8d00
extern "C" auto_register::Creator DAT_1431eea78;
extern "C" char vtbl_1418e0e08[];
extern "C" void sub_14178dfa0();

extern "C" void sub_14008a640() {
    {
        int key = PathingRequestOptimalLocation_GetClassType();
        DAT_1431eea78.vftable = vtbl_1418e0e08;
        DAT_1431eea78.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(sub_14178dfa0);
}
