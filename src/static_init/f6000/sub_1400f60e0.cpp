// name: Setting_uDownloadBufferSize_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fc0 is the setting "uDownloadBufferSize:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4fc0[];
extern "C" void Setting_uDownloadBufferSize_Bethesda_net_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f60e0() throw(...) {
    AddSetting<IniSettings>(uDownloadBufferSize_Bethesda_net_Setting);
    crt_atexit(Setting_uDownloadBufferSize_Bethesda_net_AtExit);
}
