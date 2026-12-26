// name: Setting_iCreditsFileMaxLinesLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab58 is the setting "iCreditsFileMaxLinesLength:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bab58[];

extern "C" void sub_1417a5f10() {
    DestroySetting<IniSettings>(DAT_1420bab58);
}
