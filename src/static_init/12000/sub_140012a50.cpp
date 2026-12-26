// name: Setting_fDialogueHeadPitchExaggeration_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ed8 is the setting "fDialogueHeadPitchExaggeration:Audio")
#include "types/SettingInit.h"
extern "C" char g_142079ed8[];
extern "C" void dtor_141743890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012a50() throw(...) {
    AddSetting<IniSettings>(g_142079ed8);
    atexit(dtor_141743890);
}
