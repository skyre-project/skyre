// name: Setting_fDialogueHeadRollExaggeration_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ef0 is the setting "fDialogueHeadRollExaggeration:Audio")
#include "types/SettingInit.h"
extern "C" char g_142079ef0[];
extern "C" void dtor_1417438e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012ad0() throw(...) {
    AddSetting<IniSettings>(g_142079ef0);
    atexit(dtor_1417438e0);
}
