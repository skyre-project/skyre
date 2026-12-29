// name: Setting_fSE_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209a310 is the setting "fSE:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209a310[];
extern "C" void Setting_fSE_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001f370() throw(...) {
    AddSetting<IniSettings>(fSE_HAVOK_Setting);
    crt_atexit(Setting_fSE_HAVOK_AtExit);
}
