// name: Setting_bResetGameAfterStreamingInstall_StreamInstall_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5960 is the setting "bResetGameAfterStreamingInstall:StreamInstall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5960[];
extern "C" void Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bf90() throw(...) {
    AddSetting<IniSettings>(bResetGameAfterStreamingInstall_StreamInstall_Setting);
    crt_atexit(Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit);
}
