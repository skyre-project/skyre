// name: Setting_iBaseDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780f0 is the setting "iBaseDisposition")
#include "types/SettingInit.h"
extern "C" char DAT_1420780f0[];

extern "C" void sub_141740af0() {
    DestroySetting<GameSettings>(DAT_1420780f0);
}
