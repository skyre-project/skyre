// name: Setting_fMoveCharRunBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4a0 is the setting "fMoveCharRunBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa4a0[];

extern "C" void sub_141771320() {
    DestroySetting<GameSettings>(fMoveCharRunBase_Setting);
}
