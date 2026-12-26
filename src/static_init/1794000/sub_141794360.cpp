// name: Setting_bCompressBuffer_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5688 is the setting "bCompressBuffer:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5688[];

extern "C" void sub_141794360() {
    DestroySetting<IniSettings>(DAT_1420b5688);
}
