// name: Setting_uDownloadBufferSize_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fc0 is the setting "uDownloadBufferSize:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4fc0[];

extern "C" void sub_1417b7db0() {
    DestroySetting<IniSettings>(uDownloadBufferSize_Bethesda_net_Setting);
}
