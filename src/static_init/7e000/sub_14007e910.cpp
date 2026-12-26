// name: Setting_sYesRestart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5d0 is the setting "sYesRestart")
#include "types/SettingInit.h"
extern "C" char desc_1420ac5d0[];
extern "C" void dtor_141788f70();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e910() throw(...) {
    AddSetting<GameSettings>(desc_1420ac5d0);
    atexit(dtor_141788f70);
}
