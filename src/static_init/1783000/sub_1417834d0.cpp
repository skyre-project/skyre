// name: Setting_sNotEnoughRoomWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac000 is the setting "sNotEnoughRoomWarning")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac000[];

extern "C" void sub_1417834d0() {
    DestroySetting<GameSettings>(DAT_1420ac000);
}
