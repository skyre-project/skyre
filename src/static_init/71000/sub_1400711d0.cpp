// name: Setting_sFood_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec88 is the setting "sFood")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aec88[];
extern "C" void dtor_14177f5b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400711d0() throw(...) {
    AddSetting<GameSettings>(sFood_Setting);
    atexit(dtor_14177f5b0);
}
