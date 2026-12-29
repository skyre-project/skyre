// name: Setting_bCompressBuffer_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5688 is the setting "bCompressBuffer:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5688[];

extern "C" void sub_141794360() {
    DestroySetting<IniSettings>(bCompressBuffer_SaveGame_Setting);
}
