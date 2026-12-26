// name: Setting_fAIHeadTrackStayInOffsetMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0080 is the setting "fAIHeadTrackStayInOffsetMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0080[];

extern "C" void sub_14174fe00() {
    DestroySetting<GameSettings>(DAT_1420a0080);
}
