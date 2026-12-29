// name: Setting_iAINumberActorsComplexScene_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06f8 is the setting "iAINumberActorsComplexScene")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a06f8[];

extern "C" void sub_141756ac0() {
    DestroySetting<GameSettings>(iAINumberActorsComplexScene_Setting);
}
