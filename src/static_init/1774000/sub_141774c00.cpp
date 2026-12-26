// name: Setting_fValueofItemForNoOwnership_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8568 is the setting "fValueofItemForNoOwnership")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8568[];

extern "C" void sub_141774c00() {
    DestroySetting<GameSettings>(DAT_1420a8568);
}
