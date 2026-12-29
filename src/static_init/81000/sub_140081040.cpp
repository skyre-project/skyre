// name: Setting_fActionPointsHeal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b90 is the setting "fActionPointsHeal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b90[];
extern "C" void dtor_14178a810();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140081040() throw(...) {
    AddSetting<GameSettings>(fActionPointsHeal_Setting);
    crt_atexit(dtor_14178a810);
}
