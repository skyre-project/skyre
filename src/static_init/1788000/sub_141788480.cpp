// name: Setting_sTo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd30 is the setting "sTo")
#include "types/SettingInit.h"
extern "C" char DAT_1420abd30[];

extern "C" void sub_141788480() {
    DestroySetting<GameSettings>(DAT_1420abd30);
}
