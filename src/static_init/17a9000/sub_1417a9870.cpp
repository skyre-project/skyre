// name: Setting_fPlayerZoomTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb828 is the setting "fPlayerZoomTime:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb828[];

extern "C" void sub_1417a9870() {
    DestroySetting<IniSettings>(DAT_1420bb828);
}
