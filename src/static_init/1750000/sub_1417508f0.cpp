// name: Setting_fAISocialRadiusToTriggerConversationInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea30 is the setting "fAISocialRadiusToTriggerConversationInterior")
#include "types/SettingInit.h"
extern "C" char DAT_14209ea30[];

extern "C" void sub_1417508f0() {
    DestroySetting<GameSettings>(DAT_14209ea30);
}
