// name: Setting_sSoulGemTooSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbd0 is the setting "sSoulGemTooSmall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acbd0[];

extern "C" void sub_141787a80() {
    DestroySetting<GameSettings>(sSoulGemTooSmall_Setting);
}
