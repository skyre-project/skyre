// name: Setting_iCrimeCommentNumber_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1c8 is the setting "iCrimeCommentNumber")
#include "types/SettingInit.h"
extern "C" char DAT_14209f1c8[];

extern "C" void sub_141757010() {
    DestroySetting<GameSettings>(DAT_14209f1c8);
}
