// name: Setting_bDrawLandShadows_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b838 is the setting "bDrawLandShadows:Display")
#include "types/SettingInit.h"
extern "C" char DAT_14207b838[];

extern "C" void sub_1417482d0() {
    DestroySetting<IniPrefSettings>(DAT_14207b838);
}
