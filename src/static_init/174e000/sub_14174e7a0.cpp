// name: Setting_fMasserZOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e640 is the setting "fMasserZOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e640[];

extern "C" void sub_14174e7a0() {
    DestroySetting<GameSettings>(fMasserZOffset_Setting);
}
