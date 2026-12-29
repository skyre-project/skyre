// name: Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5960 is the setting "bResetGameAfterStreamingInstall:StreamInstall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5960[];

extern "C" void sub_141795330() {
    DestroySetting<IniSettings>(bResetGameAfterStreamingInstall_StreamInstall_Setting);
}
