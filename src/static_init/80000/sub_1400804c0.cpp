// name: Setting_bFaceGenWarnings_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b07b8 is the setting "bFaceGenWarnings:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b07b8[];
extern "C" void dtor_14178a0a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400804c0() throw(...) {
    AddSetting<IniSettings>(bFaceGenWarnings_MESSAGES_Setting);
    crt_atexit(dtor_14178a0a0);
}
