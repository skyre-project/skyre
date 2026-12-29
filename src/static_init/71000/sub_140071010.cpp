// name: Setting_sFastTravelNoTravelHealthDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af810 is the setting "sFastTravelNoTravelHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af810[];
extern "C" void dtor_14177f470();
extern "C" int atexit(void (*)());

extern "C" void sub_140071010() throw(...) {
    AddSetting<GameSettings>(sFastTravelNoTravelHealthDamage_Setting);
    atexit(dtor_14177f470);
}
