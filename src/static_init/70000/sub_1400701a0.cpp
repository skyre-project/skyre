// name: Setting_sEffectAlreadyAdded_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9d8 is the setting "sEffectAlreadyAdded")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9d8[];
extern "C" void dtor_14177ea20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400701a0() throw(...) {
    AddSetting<GameSettings>(sEffectAlreadyAdded_Setting);
    atexit(dtor_14177ea20);
}
