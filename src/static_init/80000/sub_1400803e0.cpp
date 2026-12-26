// name: Setting_bDebugFaceGenCriticalSection_Debug_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b07a0 is the setting "bDebugFaceGenCriticalSection:Debug")
#include "types/SettingInit.h"
extern "C" char DAT_1420b07a0[];
extern "C" void dtor_14178a000();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400803e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b07a0);
    crt_atexit(dtor_14178a000);
}
