// name: Setting_iRelationshipLoverValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2b8 is the setting "iRelationshipLoverValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f2b8[];

extern "C" void sub_141757b50() {
    DestroySetting<GameSettings>(iRelationshipLoverValue_Setting);
}
