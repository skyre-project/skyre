// name: Setting_fTimeSpanNightStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a738 is the setting "fTimeSpanNightStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a738[];
extern "C" void Setting_fTimeSpanNightStart_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013210() throw(...) {
    AddSetting<GameSettings>(fTimeSpanNightStart_Setting);
    crt_atexit(Setting_fTimeSpanNightStart_AtExit);
}
