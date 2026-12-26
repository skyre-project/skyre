// name: Setting_fKnockbackAgilBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7278 is the setting "fKnockbackAgilBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7278[];
extern "C" void dtor_141767d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cfe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7278);
    atexit(dtor_141767d70);
}
