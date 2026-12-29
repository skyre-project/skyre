// name: Setting_fDamageToArmorPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a70c8 is the setting "fDamageToArmorPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70c8[];
extern "C" void dtor_141766150();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a2e0() throw(...) {
    AddSetting<GameSettings>(fDamageToArmorPercentage_Setting);
    crt_atexit(dtor_141766150);
}
