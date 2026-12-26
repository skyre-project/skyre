// name: Setting_bAnimateDoorPhysics_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142078038 is the setting "bAnimateDoorPhysics:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078038[];
extern "C" void Setting_bAnimateDoorPhysics_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e7e0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142078038);
    atexit(Setting_bAnimateDoorPhysics_General_AtExit);
}
