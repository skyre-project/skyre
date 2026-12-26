// name: Setting_sControlsRemapFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd28 is the setting "sControlsRemapFile")
#include "types/SettingInit.h"
extern "C" char desc_1420ccd28[];
extern "C" void Setting_sControlsRemapFile_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4210() throw(...) {
    AddSetting<IniSettings>(desc_1420ccd28);
    crt_atexit(Setting_sControlsRemapFile_AtExit);
}
