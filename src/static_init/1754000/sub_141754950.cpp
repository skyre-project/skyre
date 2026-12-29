// name: Setting_fRelationshipMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f288 is the setting "fRelationshipMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f288[];

extern "C" void sub_141754950() {
    DestroySetting<GameSettings>(fRelationshipMult_Setting);
}
