// name: Setting_fPersuasionMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9000 is the setting "fPersuasionMinDispostion")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9000[];

extern "C" void sub_141772c20() {
    DestroySetting<GameSettings>(DAT_1420a9000);
}
