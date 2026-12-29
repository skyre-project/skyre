// name: Setting_iMaxDecalsPerFrame_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079208 is the setting "iMaxDecalsPerFrame:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079208[];

extern "C" void sub_141741a10() {
    DestroySetting<IniPrefSettings>(iMaxDecalsPerFrame_Display_Setting);
}
