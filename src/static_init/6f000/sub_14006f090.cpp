// name: Setting_sCreatedPotionNamePrefix_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac888 is the setting "sCreatedPotionNamePrefix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac888[];
extern "C" void dtor_14177ddf0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f090() throw(...) {
    AddSetting<GameSettings>(sCreatedPotionNamePrefix_Setting);
    atexit(dtor_14177ddf0);
}
