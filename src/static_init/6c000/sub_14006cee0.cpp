// name: Setting_sAttributeDrained_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af8a0 is the setting "sAttributeDrained")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8a0[];
extern "C" void dtor_14177c5e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cee0() throw(...) {
    AddSetting<GameSettings>(sAttributeDrained_Setting);
    atexit(dtor_14177c5e0);
}
