// name: Setting_sButtonLocked_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace70 is the setting "sButtonLocked")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace70[];
extern "C" void dtor_14177cae0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d5e0() throw(...) {
    AddSetting<GameSettings>(sButtonLocked_Setting);
    atexit(dtor_14177cae0);
}
