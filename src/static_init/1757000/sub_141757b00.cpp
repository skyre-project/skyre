// name: Setting_iRelationshipFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f300 is the setting "iRelationshipFriendValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f300[];

extern "C" void sub_141757b00() {
    DestroySetting<GameSettings>(iRelationshipFriendValue_Setting);
}
