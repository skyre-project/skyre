// name: Setting_iRelationshipEnemyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f360 is the setting "iRelationshipEnemyValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f360[];

extern "C" void sub_141757a60() {
    DestroySetting<GameSettings>(iRelationshipEnemyValue_Setting);
}
