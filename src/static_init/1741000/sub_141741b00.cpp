// name: Setting_iMaxSkinDecalsPerFrame_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079220 is the setting "iMaxSkinDecalsPerFrame:Display")
#include "types/SettingInit.h"
extern "C" char DAT_142079220[];

extern "C" void sub_141741b00() {
    DestroySetting<IniPrefSettings>(DAT_142079220);
}
