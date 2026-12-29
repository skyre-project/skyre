// name: Setting_iActivatePickLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b10 is the setting "iActivatePickLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b10[];
extern "C" void dtor_1417751f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140061ff0() throw(...) {
    AddSetting<GameSettings>(iActivatePickLength_Setting);
    atexit(dtor_1417751f0);
}
