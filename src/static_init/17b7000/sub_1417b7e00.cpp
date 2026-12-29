// name: Setting_uUploadBufferSize_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fa8 is the setting "uUploadBufferSize:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4fa8[];

extern "C" void sub_1417b7e00() {
    DestroySetting<IniSettings>(uUploadBufferSize_Bethesda_net_Setting);
}
