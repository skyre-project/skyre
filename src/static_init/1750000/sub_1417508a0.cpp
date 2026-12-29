// name: Setting_fAISocialRadiusToTriggerConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8a0 is the setting "fAISocialRadiusToTriggerConversation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8a0[];

extern "C" void sub_1417508a0() {
    DestroySetting<GameSettings>(fAISocialRadiusToTriggerConversation_Setting);
}
