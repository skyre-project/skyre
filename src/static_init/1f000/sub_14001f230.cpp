// name: Setting_fRF_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209a340 is the setting "fRF:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209a340[];
extern "C" void Setting_fRF_HAVOK_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001f230() throw(...) {
    AddSetting<IniSettings>(fRF_HAVOK_Setting);
    crt_atexit(Setting_fRF_HAVOK_AtExit);
}
