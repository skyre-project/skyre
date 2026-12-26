// name: Setting_fSpecMaskBegin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86d8 is the setting "fSpecMaskBegin:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d86d8[];

extern "C" void sub_1417c4480() {
    DestroySetting<IniSettings>(DAT_1420d86d8);
}
