// name: Setting_fBribeSpeechcraftMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f690 is the setting "fBribeSpeechcraftMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f690[];

extern "C" void sub_1417517a0() {
    DestroySetting<GameSettings>(DAT_14209f690);
}
