// name: Setting_fDamagedHealthRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a96c0 is the setting "fDamagedHealthRegenDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a96c0[];
extern "C" void dtor_14176ef80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058270() throw(...) {
    AddSetting<GameSettings>(DAT_1420a96c0);
    atexit(dtor_14176ef80);
}
