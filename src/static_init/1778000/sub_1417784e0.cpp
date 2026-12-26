// name: Setting_fMagicLightSideOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab190 is the setting "fMagicLightSideOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab190[];

extern "C" void sub_1417784e0() {
    DestroySetting<GameSettings>(DAT_1420ab190);
}
