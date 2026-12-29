// name: Setting_sWorldMapOverlayNormalSnowTexture_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5a0 is the setting "sWorldMapOverlayNormalSnowTexture:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc5a0[];

extern "C" void sub_1417acb00() {
    DestroySetting<IniSettings>(sWorldMapOverlayNormalSnowTexture_MapMenu_Setting);
}
