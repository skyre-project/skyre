// name: Setting_fInvisibilityMinRefraction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c88 is the setting "fInvisibilityMinRefraction")
#include "types/SettingInit.h"
extern "C" char DAT_142076c88[];

extern "C" void sub_14173ca60() {
    DestroySetting<GameSettings>(DAT_142076c88);
}
