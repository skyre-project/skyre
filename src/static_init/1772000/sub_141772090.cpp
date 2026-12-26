// name: Setting_fPersAdmireWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8028 is the setting "fPersAdmireWillp")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8028[];

extern "C" void sub_141772090() {
    DestroySetting<GameSettings>(DAT_1420a8028);
}
