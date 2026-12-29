// name: Setting_fMoveCharWalkBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa440 is the setting "fMoveCharWalkBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa440[];

extern "C" void sub_141771370() {
    DestroySetting<GameSettings>(fMoveCharWalkBase_Setting);
}
