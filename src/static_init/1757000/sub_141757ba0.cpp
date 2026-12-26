// name: Setting_iRelationshipRivalValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f330 is the setting "iRelationshipRivalValue")
#include "types/SettingInit.h"
extern "C" char DAT_14209f330[];

extern "C" void sub_141757ba0() {
    DestroySetting<GameSettings>(DAT_14209f330);
}
