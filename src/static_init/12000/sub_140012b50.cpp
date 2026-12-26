// name: Setting_fDialogueHeadYawExaggeration_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 142079f08 is the setting "fDialogueHeadYawExaggeration:Audio")
#include "types/SettingInit.h"
extern "C" char g_142079f08[];
extern "C" void dtor_141743930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012b50() throw(...) {
    AddSetting<IniSettings>(g_142079f08);
    atexit(dtor_141743930);
}
