// name: Setting_fDamagedMagickaRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a96d8 is the setting "fDamagedMagickaRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a96d8[];
extern "C" void dtor_14176efd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400582f0() throw(...) {
    AddSetting<GameSettings>(fDamagedMagickaRegenDelay_Setting);
    atexit(dtor_14176efd0);
}
