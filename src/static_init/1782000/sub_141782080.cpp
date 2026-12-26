// name: Setting_sMiscUnknownEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc00 is the setting "sMiscUnknownEffect")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc00[];

extern "C" void sub_141782080() {
    DestroySetting<GameSettings>(DAT_1420acc00);
}
