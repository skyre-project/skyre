// name: Setting_fKnockbackAgilMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7290 is the setting "fKnockbackAgilMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7290[];
extern "C" void dtor_141767dc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d060() throw(...) {
    AddSetting<GameSettings>(desc_1420a7290);
    atexit(dtor_141767dc0);
}
