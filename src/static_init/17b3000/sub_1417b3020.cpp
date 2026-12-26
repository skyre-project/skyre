// name: Setting_bValidateRenderTargets_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0400 is the setting "bValidateRenderTargets:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0400[];

extern "C" void sub_1417b3020() {
    DestroySetting<IniSettings>(DAT_1420d0400);
}
