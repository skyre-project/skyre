// name: Setting_fSD_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209a2f8 is the setting "fSD:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209a2f8[];
extern "C" void Setting_fSD_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001f2f0() throw(...) {
    AddSetting<IniSettings>(fSD_HAVOK_Setting);
    crt_atexit(Setting_fSD_HAVOK_AtExit);
}
