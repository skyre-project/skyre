// name: Setting_sCreditsFilePLRU_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab40 is the setting "sCreditsFilePLRU:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bab40[];

extern "C" void sub_1417a5fb0() {
    DestroySetting<IniSettings>(DAT_1420bab40);
}
