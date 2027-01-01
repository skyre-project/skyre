// name: RegisterPathingCreator  // src: GUESS (confidence: medium) (installs creator vftable, registers id, &creator with factory manager singleton, then atexitdtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_14324fe00;
extern "C" char vtbl_141930fc8[];
extern "C" char vtbl_141931008[];
extern "C" int MovementMessageMovementTypeChange_GetType_a73f0();
extern "C" void* BSTSingletonImplicit_QInstance_a6e20();
extern "C" void dtor_14179df00();

extern "C" void sub_1400a8f80() {
    {
        int key = MovementMessageMovementTypeChange_GetType_a73f0();
        DAT_14324fe00.vftable = vtbl_141930fc8;
        DAT_14324fe00.RegisterIn<creator_managers::MovementMessages, BSTSingletonImplicit_QInstance_a6e20>(key);
    }
    DAT_14324fe00.vftable = vtbl_141931008;
    crt_atexit(dtor_14179df00);
}
