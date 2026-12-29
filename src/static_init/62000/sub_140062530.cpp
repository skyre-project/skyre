// name: Setting_iClassHealer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a98d0 is the setting "iClassHealer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98d0[];
extern "C" void dtor_1417755b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062530() throw(...) {
    AddSetting<GameSettings>(iClassHealer_Setting);
    atexit(dtor_1417755b0);
}
