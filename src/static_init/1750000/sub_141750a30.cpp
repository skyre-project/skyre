// name: Setting_fAISocialchanceForConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8b8 is the setting "fAISocialchanceForConversation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8b8[];

extern "C" void sub_141750a30() {
    DestroySetting<GameSettings>(fAISocialchanceForConversation_Setting);
}
