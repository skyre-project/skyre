// name: Setting_iClassMonk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a99f0 is the setting "iClassMonk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99f0[];
extern "C" void dtor_1417756a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062680() throw(...) {
    AddSetting<GameSettings>(iClassMonk_Setting);
    atexit(dtor_1417756a0);
}
