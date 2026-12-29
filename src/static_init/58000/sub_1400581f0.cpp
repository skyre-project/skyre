// name: Setting_fDamagedAVRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a96a8 is the setting "fDamagedAVRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a96a8[];
extern "C" void dtor_14176ef30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400581f0() throw(...) {
    AddSetting<GameSettings>(fDamagedAVRegenDelay_Setting);
    atexit(dtor_14176ef30);
}
