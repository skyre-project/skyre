// name: Setting_sFindingContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac678 is the setting "sFindingContentMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac678[];

extern "C" void sub_14177f560() {
    DestroySetting<GameSettings>(sFindingContentMessage_Setting);
}
