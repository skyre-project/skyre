// name: Setting_fInvisibilityMinRefraction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c88 is the setting "fInvisibilityMinRefraction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c88[];

extern "C" void sub_14173ca60() {
    DestroySetting<GameSettings>(fInvisibilityMinRefraction_Setting);
}
