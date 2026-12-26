// name: Setting_fInvisibilityMaxRefraction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c70 is the setting "fInvisibilityMaxRefraction")
#include "types/SettingInit.h"
extern "C" char DAT_142076c70[];

extern "C" void sub_14173ca10() {
    DestroySetting<GameSettings>(DAT_142076c70);
}
