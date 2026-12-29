// name: Setting_sBleedingOutMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aecd0 is the setting "sBleedingOutMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aecd0[];
extern "C" void dtor_14177c8b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d2d0() throw(...) {
    AddSetting<GameSettings>(sBleedingOutMessage_Setting);
    atexit(dtor_14177c8b0);
}
