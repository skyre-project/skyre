// name: Setting_fInvisibilityMinRefraction_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c88 is the setting "fInvisibilityMinRefraction")
#include "types/SettingInit.h"
extern "C" char DAT_142076c88[];
extern "C" void Setting_fInvisibilityMinRefraction_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008820() throw(...) {
    AddSetting<GameSettings>(DAT_142076c88);
    atexit(Setting_fInvisibilityMinRefraction_AtExit);
}
