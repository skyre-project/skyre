// name: Setting_iMaxSummonedCreatures_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab838 is the setting "iMaxSummonedCreatures")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab838[];

extern "C" void sub_14177a1a0() {
    DestroySetting<GameSettings>(iMaxSummonedCreatures_Setting);
}
