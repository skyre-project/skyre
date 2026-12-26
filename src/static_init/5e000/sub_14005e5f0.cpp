// name: Setting_fPickpocketSkillUsesCurve_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aabc0 is the setting "fPickpocketSkillUsesCurve")
#include "types/SettingInit.h"
extern "C" char g_1420aabc0[];
extern "C" void dtor_141772db0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e5f0() throw(...) {
    AddSetting<GameSettings>(g_1420aabc0);
    atexit(dtor_141772db0);
}
