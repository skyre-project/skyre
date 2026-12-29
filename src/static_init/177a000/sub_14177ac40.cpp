// name: Setting_fSneakNoticeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adce0 is the setting "fSneakNoticeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adce0[];

extern "C" void sub_14177ac40() {
    DestroySetting<GameSettings>(fSneakNoticeMin_Setting);
}
