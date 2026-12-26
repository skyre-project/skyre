// name: Setting_sSysUtil_SaveDataOwnershipWarning_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077aa8 is the setting "sSysUtil_SaveDataOwnershipWarning:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077aa8[];
extern "C" void Setting_sSysUtil_SaveDataOwnershipWarning_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cff0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077aa8);
    atexit(Setting_sSysUtil_SaveDataOwnershipWarning_LANGUAGE_AtExit);
}
