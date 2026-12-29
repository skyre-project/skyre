// name: Setting_iPersuasionPower3_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a82c8 is the setting "iPersuasionPower3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82c8[];
extern "C" void dtor_1417767d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063e90() throw(...) {
    AddSetting<GameSettings>(iPersuasionPower3_Setting);
    crt_atexit(dtor_1417767d0);
}
