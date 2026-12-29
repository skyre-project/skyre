// name: Setting_iActorKeepTurnDegree_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea90 is the setting "iActorKeepTurnDegree")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea90[];

extern "C" void sub_141756c00() {
    DestroySetting<GameSettings>(iActorKeepTurnDegree_Setting);
}
