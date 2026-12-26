// name: Setting_fAItalktosameNPCtimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fee8 is the setting "fAItalktosameNPCtimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209fee8[];

extern "C" void sub_141751020() {
    DestroySetting<GameSettings>(DAT_14209fee8);
}
