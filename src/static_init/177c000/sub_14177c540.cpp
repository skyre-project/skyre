// name: Setting_sAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee08 is the setting "sAttack")
#include "types/SettingInit.h"
extern "C" char DAT_1420aee08[];

extern "C" void sub_14177c540() {
    DestroySetting<GameSettings>(DAT_1420aee08);
}
