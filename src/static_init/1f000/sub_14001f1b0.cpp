// name: Setting_fOD_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209a328 is the setting "fOD:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14209a328[];
extern "C" void Setting_fOD_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001f1b0() throw(...) {
    AddSetting<IniSettings>(DAT_14209a328);
    crt_atexit(Setting_fOD_HAVOK_AtExit);
}
