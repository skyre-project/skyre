// name: Setting_iRelationshipArchnemesisValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f378 is the setting "iRelationshipArchnemesisValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f378[];

extern "C" void sub_1417579c0() {
    DestroySetting<GameSettings>(iRelationshipArchnemesisValue_Setting);
}
