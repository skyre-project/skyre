// name: Setting_fInvisibilityMaxRefraction_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c70 is the setting "fInvisibilityMaxRefraction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c70[];
extern "C" void Setting_fInvisibilityMaxRefraction_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400087a0() throw(...) {
    AddSetting<GameSettings>(fInvisibilityMaxRefraction_Setting);
    atexit(Setting_fInvisibilityMaxRefraction_AtExit);
}
