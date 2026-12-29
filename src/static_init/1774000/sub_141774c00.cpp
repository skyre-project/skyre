// name: Setting_fValueofItemForNoOwnership_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8568 is the setting "fValueofItemForNoOwnership")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8568[];

extern "C" void sub_141774c00() {
    DestroySetting<GameSettings>(fValueofItemForNoOwnership_Setting);
}
