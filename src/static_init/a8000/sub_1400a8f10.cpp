// name: RegisterPathingFactoryCreator  // src: GUESS (confidence: low) (static init installs vftable, registers id, &creator with factory manager singleton, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_14324fdf0;
extern "C" char vtbl_141930e68[];
extern "C" char vtbl_141930ea8[];
extern "C" int MovementMessageActorCollision_GetType_a6b20();
extern "C" void* BSTSingletonImplicit_QInstance_a6e20();
extern "C" void dtor_14179def0();

extern "C" void sub_1400a8f10() {
    {
        int key = MovementMessageActorCollision_GetType_a6b20();
        DAT_14324fdf0.vftable = vtbl_141930e68;
        DAT_14324fdf0.RegisterIn<creator_managers::MovementMessages, BSTSingletonImplicit_QInstance_a6e20>(key);
    }
    DAT_14324fdf0.vftable = vtbl_141930ea8;
    crt_atexit(dtor_14179def0);
}
