// name: Setting_iPersuasionPower2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a82b0 is the setting "iPersuasionPower2")
#include "types/SettingInit.h"
extern "C" char DAT_1420a82b0[];
extern "C" void dtor_141776780();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063e20() throw(...) {
    AddSetting<GameSettings>(DAT_1420a82b0);
    crt_atexit(dtor_141776780);
}
