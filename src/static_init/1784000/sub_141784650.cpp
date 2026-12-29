// name: Setting_sQuickLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac498 is the setting "sQuickLoading")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac498[];

extern "C" void sub_141784650() {
    DestroySetting<GameSettings>(sQuickLoading_Setting);
}
