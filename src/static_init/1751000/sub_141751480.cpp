// name: Setting_fBleedoutCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13e8 is the setting "fBleedoutCheck")
#include "types/SettingInit.h"
extern "C" char DAT_1420a13e8[];

extern "C" void sub_141751480() {
    DestroySetting<GameSettings>(DAT_1420a13e8);
}
