// name: Setting_fWeaponConditionSpread6_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b08 is the setting "fWeaponConditionSpread6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b08[];
extern "C" void dtor_14176c780();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054660() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread6_Setting);
    crt_atexit(dtor_14176c780);
}
