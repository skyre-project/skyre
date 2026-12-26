// name: Setting_fMagicUnitsPerFoot_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac80 is the setting "fMagicUnitsPerFoot")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicUnitsPerFoot[];

extern "C" void sub_141779160() {
    DestroySetting<GameSettings>(Setting_fMagicUnitsPerFoot);
}
