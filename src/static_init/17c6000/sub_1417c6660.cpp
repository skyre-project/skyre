// name: Setting_iShadowMapResolution_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9000 is the setting "iShadowMapResolution:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9000[];

extern "C" void sub_1417c6660() {
    DestroySetting<IniPrefSettings>(DAT_1420d9000);
}
