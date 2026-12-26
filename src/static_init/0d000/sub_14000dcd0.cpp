// name: Setting_bDisableDuplicateReferenceCheck_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ce8 is the setting "bDisableDuplicateReferenceCheck:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ce8[];
extern "C" void Setting_bDisableDuplicateReferenceCheck_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000dcd0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ce8);
    atexit(Setting_bDisableDuplicateReferenceCheck_General_AtExit);
}
