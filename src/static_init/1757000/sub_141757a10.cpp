// name: Setting_iRelationshipConfidantValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2e8 is the setting "iRelationshipConfidantValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f2e8[];

extern "C" void sub_141757a10() {
    DestroySetting<GameSettings>(iRelationshipConfidantValue_Setting);
}
