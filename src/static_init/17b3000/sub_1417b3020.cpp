// name: Setting_bValidateRenderTargets_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0400 is the setting "bValidateRenderTargets:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0400[];

extern "C" void sub_1417b3020() {
    DestroySetting<IniSettings>(bValidateRenderTargets_Display_Setting);
}
