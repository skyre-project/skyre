// name: Setting_iRelationshipAllyValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2d0 is the setting "iRelationshipAllyValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f2d0[];

extern "C" void sub_141757970() {
    DestroySetting<GameSettings>(iRelationshipAllyValue_Setting);
}
