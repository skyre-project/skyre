// name: Setting_bShowMenuTextureUse_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60c8 is the setting "bShowMenuTextureUse:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b60c8[];

extern "C" void sub_141795420() {
    DestroySetting<IniSettings>(DAT_1420b60c8);
}
