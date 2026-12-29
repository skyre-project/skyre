// name: Setting_fWeaponConditionSpread4_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ad8 is the setting "fWeaponConditionSpread4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ad8[];
extern "C" void dtor_14176c6e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054560() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread4_Setting);
    crt_atexit(dtor_14176c6e0);
}
