// name: Setting_bUsePrecipitationOcclusion_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14209e570 is the setting "bUsePrecipitationOcclusion:Display")
#include "types/SettingInit.h"
extern "C" char DAT_14209e570[];

extern "C" void sub_14174dff0() {
    DestroySetting<IniPrefSettings>(DAT_14209e570);
}
