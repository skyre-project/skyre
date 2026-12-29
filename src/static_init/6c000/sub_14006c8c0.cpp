// name: Setting_sAlteration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad770 is the setting "sAlteration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad770[];
extern "C" void dtor_14177c180();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c8c0() throw(...) {
    AddSetting<GameSettings>(sAlteration_Setting);
    atexit(dtor_14177c180);
}
