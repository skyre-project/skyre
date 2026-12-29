// name: Setting_fRelationshipBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2a0 is the setting "fRelationshipBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f2a0[];

extern "C" void sub_141754900() {
    DestroySetting<GameSettings>(fRelationshipBase_Setting);
}
