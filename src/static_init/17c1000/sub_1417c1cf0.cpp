// name: Setting_bOutputMissingTexture_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d58 is the setting "bOutputMissingTexture:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6d58[];

extern "C" void sub_1417c1cf0() {
    DestroySetting<IniSettings>(DAT_1420d6d58);
}
