// name: Setting_iRelationshipAcquaintanceValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f318 is the setting "iRelationshipAcquaintanceValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f318[];

extern "C" void sub_141757920() {
    DestroySetting<GameSettings>(iRelationshipAcquaintanceValue_Setting);
}
