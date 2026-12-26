// name: Setting_fExponentialShadowMapScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9160 is the setting "fExponentialShadowMapScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9160[];

extern "C" void sub_1417c6880() {
    DestroySetting<IniSettings>(DAT_1420d9160);
}
