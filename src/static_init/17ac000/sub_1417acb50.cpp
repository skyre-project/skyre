// name: Setting_sWorldMapOverlayNormalTexture_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc588 is the setting "sWorldMapOverlayNormalTexture:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc588[];

extern "C" void sub_1417acb50() {
    DestroySetting<IniSettings>(sWorldMapOverlayNormalTexture_MapMenu_Setting);
}
