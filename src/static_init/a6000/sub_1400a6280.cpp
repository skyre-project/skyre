// name: Setting_iPlayerCharacterImagespaceModifierAnimCount_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b72b8 is the setting "iPlayerCharacterImagespaceModifierAnimCount:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b72b8[];
extern "C" void dtor_14179c8f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6280() throw(...) {
    AddSetting<IniSettings>(desc_1420b72b8);
    atexit(dtor_14179c8f0);
}
