// name: Setting_fInvisibilityMinRefraction_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c88 is the setting "fInvisibilityMinRefraction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c88[];
extern "C" void Setting_fInvisibilityMinRefraction_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008820() throw(...) {
    AddSetting<GameSettings>(fInvisibilityMinRefraction_Setting);
    atexit(Setting_fInvisibilityMinRefraction_AtExit);
}
