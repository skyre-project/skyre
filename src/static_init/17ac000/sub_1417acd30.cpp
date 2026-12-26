// name: Setting_iFavoriteItemQueueSize_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc680[];

extern "C" void sub_1417acd30() {
    DestroySetting<IniSettings>(DAT_1420bc680);
}
