// name: Setting_sActivationChoiceMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7e0 is the setting "sActivationChoiceMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420af7e0[];

extern "C" void sub_14177bc30() {
    DestroySetting<GameSettings>(DAT_1420af7e0);
}
