// name: Setting_sMissingName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd98 is the setting "sMissingName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd98[];
extern "C" void dtor_141782120();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074ea0() throw(...) {
    AddSetting<GameSettings>(sMissingName_Setting);
    crt_atexit(dtor_141782120);
}
