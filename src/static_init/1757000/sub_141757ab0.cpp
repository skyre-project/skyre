// name: Setting_iRelationshipFoeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f348 is the setting "iRelationshipFoeValue")
#include "types/SettingInit.h"
extern "C" char DAT_14209f348[];

extern "C" void sub_141757ab0() {
    DestroySetting<GameSettings>(DAT_14209f348);
}
