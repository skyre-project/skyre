// name: PathingRequestRotate_StaticInit  // src: GUESS (confidence: medium) (registers factory vftable and key, creator in path-builder table, atexit dtor; key from PathingReque)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431eea28;
extern "C" char vtbl_1418e0580[];
extern "C" int PathingRequestRotate_GetClassType();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_14178def0();

extern "C" void sub_14008a070() {
    {
        int key = PathingRequestRotate_GetClassType();
        DAT_1431eea28.vftable = vtbl_1418e0580;
        DAT_1431eea28.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_14178def0);
}
