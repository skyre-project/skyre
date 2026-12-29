// name: Setting_iPersuasionMiddle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8328 is the setting "iPersuasionMiddle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8328[];
extern "C" void dtor_141776690();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063cd0() throw(...) {
    AddSetting<GameSettings>(iPersuasionMiddle_Setting);
    crt_atexit(dtor_141776690);
}
