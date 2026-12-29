// name: Setting_bEnableTreeAnimations_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b09e8 is the setting "bEnableTreeAnimations:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b09e8[];
extern "C" void dtor_14178a2b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080800() throw(...) {
    AddSetting<IniSettings>(bEnableTreeAnimations_Trees_Setting);
    crt_atexit(dtor_14178a2b0);
}
