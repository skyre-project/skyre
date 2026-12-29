// name: Setting_iShadowMapResolution_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9000 is the setting "iShadowMapResolution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9000[];

extern "C" void sub_1417c6660() {
    DestroySetting<IniPrefSettings>(iShadowMapResolution_Display_Setting);
}
