// name: Setting_fMoveEncumEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa410 is the setting "fMoveEncumEffect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa410[];

extern "C" void sub_1417713c0() {
    DestroySetting<GameSettings>(fMoveEncumEffect_Setting);
}
