// name: RegisterMovementParametersPathingFactory  // src: GUESS (confidence: medium) (lazily resolves "MovementParameters" class id, registers creator with factory manager singleton, ate)
#include "creator_managers.h"
#include "global_names.h"

extern "C" int MovementParameters_GetClassType_icrc;
extern "C" auto_register::Creator DAT_14324f090;
extern "C" char vtbl_14192e078[];
extern "C" char vtbl_14192e0b8[];
extern "C" void* sub_140792e60();
extern "C" void dtor_14179d8a0();

extern "C" void sub_1400a8000() {
    {
        int key = auto_register::TypeNumber(&MovementParameters_GetClassType_icrc, "MovementParameters");
        DAT_14324f090.vftable = vtbl_14192e078;
        DAT_14324f090.RegisterIn<creator_managers::MovementParameterTypes, sub_140792e60>(key);
    }
    DAT_14324f090.vftable = vtbl_14192e0b8;
    crt_atexit(dtor_14179d8a0);
}
