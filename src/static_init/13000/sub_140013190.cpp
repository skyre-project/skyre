// name: Setting_fTimeSpanNightEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a750 is the setting "fTimeSpanNightEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a750[];
extern "C" void Setting_fTimeSpanNightEnd_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013190() throw(...) {
    AddSetting<GameSettings>(fTimeSpanNightEnd_Setting);
    crt_atexit(Setting_fTimeSpanNightEnd_AtExit);
}
