// name: Setting_sCantHotkeyItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aecb8 is the setting "sCantHotkeyItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aecb8[];

extern "C" void sub_14177ce50() {
    DestroySetting<GameSettings>(sCantHotkeyItem_Setting);
}
