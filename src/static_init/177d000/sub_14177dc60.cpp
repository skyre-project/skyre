// name: Setting_sCorruptContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac600 is the setting "sCorruptContentMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac600[];

extern "C" void sub_14177dc60() {
    DestroySetting<GameSettings>(DAT_1420ac600);
}
