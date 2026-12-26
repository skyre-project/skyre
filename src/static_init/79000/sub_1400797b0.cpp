// name: Setting_sRSMLaughLines_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af1c8 is the setting "sRSMLaughLines")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMLaughLines[];
extern "C" void dtor_141785550();
extern "C" int atexit(void (*)());

extern "C" void sub_1400797b0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMLaughLines);
    atexit(dtor_141785550);
}
