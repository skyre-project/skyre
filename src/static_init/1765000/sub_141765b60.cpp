// name: Setting_fCoverFiringReloadClipPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4848 is the setting "fCoverFiringReloadClipPercent")
#include "types/SettingInit.h"
extern "C" char arg[];

extern "C" void sub_141765b60() {
    DestroySetting<GameSettings>(arg);
}
