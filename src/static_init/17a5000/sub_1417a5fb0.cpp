// name: Setting_sCreditsFilePLRU_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab40 is the setting "sCreditsFilePLRU:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bab40[];

extern "C" void sub_1417a5fb0() {
    DestroySetting<IniSettings>(sCreditsFilePLRU_Interface_Setting);
}
