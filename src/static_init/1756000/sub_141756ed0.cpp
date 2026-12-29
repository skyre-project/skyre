// name: Setting_iBoneLODDistMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1f8 is the setting "iBoneLODDistMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f1f8[];

extern "C" void sub_141756ed0() {
    DestroySetting<GameSettings>(iBoneLODDistMult_Setting);
}
