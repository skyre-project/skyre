// name: Setting_fAISocialchanceForConversationInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea48 is the setting "fAISocialchanceForConversationInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea48[];

extern "C" void sub_141750a80() {
    DestroySetting<GameSettings>(fAISocialchanceForConversationInterior_Setting);
}
