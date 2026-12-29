// name: Setting_sAutoSavingLong_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af5d0 is the setting "sAutoSavingLong")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5d0[];
extern "C" void dtor_14177c7c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d180() throw(...) {
    AddSetting<GameSettings>(sAutoSavingLong_Setting);
    atexit(dtor_14177c7c0);
}
