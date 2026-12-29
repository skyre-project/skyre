// name: Setting_sMisc_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad710 is the setting "sMisc")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad710[];
extern "C" void dtor_141781e50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074ab0() throw(...) {
    AddSetting<GameSettings>(sMisc_Setting);
    crt_atexit(dtor_141781e50);
}
