// name: Setting_fHandDamageStrengthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bc8 is the setting "fHandDamageStrengthMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a5bc8[];
extern "C" void dtor_141767870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c7e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5bc8);
    atexit(dtor_141767870);
}
