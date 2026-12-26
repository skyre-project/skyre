// name: Setting_fAiAcquirePickMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f798 is the setting "fAiAcquirePickMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f798[];

extern "C" void sub_1417512a0() {
    DestroySetting<GameSettings>(DAT_14209f798);
}
