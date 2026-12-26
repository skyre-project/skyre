// name: Setting_iStandardEmotionValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cdb0 is the setting "iStandardEmotionValue")
#include "types/SettingInit.h"
extern "C" char DAT_14209cdb0[];

extern "C" void sub_14174cc90() {
    DestroySetting<GameSettings>(DAT_14209cdb0);
}
