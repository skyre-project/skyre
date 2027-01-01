// name: RegisterMovementParametersFixedFactory  // src: GUESS (confidence: medium) (lazily resolves class id from name string, installs factory vtable, registers with factory manager s)
#include "creator_managers.h"
#include "global_names.h"

extern "C" int MovementParametersFixed_GetClassType_icrc;
extern "C" auto_register::Creator DAT_14324f098;
extern "C" char vtbl_14192e0f8[];
extern "C" char vtbl_14192e138[];
extern "C" void* sub_140792e60();
extern "C" void dtor_14179d8b0();

extern "C" void sub_1400a8090() {
    {
        int key = auto_register::TypeNumber(&MovementParametersFixed_GetClassType_icrc, "MovementParametersFixed");
        DAT_14324f098.vftable = vtbl_14192e0f8;
        DAT_14324f098.RegisterIn<creator_managers::MovementParameterTypes, sub_140792e60>(key);
    }
    DAT_14324f098.vftable = vtbl_14192e138;
    crt_atexit(dtor_14179d8b0);
}
