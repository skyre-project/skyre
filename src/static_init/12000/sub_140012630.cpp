// name: Setting_bUseBodyMorphs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142079dd8 is the setting "bUseBodyMorphs:General")
#include "types/SettingInit.h"
extern "C" char g_142079dd8[];
extern "C" void dtor_141743530();
extern "C" int atexit(void (*)());

extern "C" void sub_140012630() throw(...) {
    AddSetting<IniSettings>(g_142079dd8);
    atexit(dtor_141743530);
}
