// name: Setting_fTimeSpanMidnightEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a798 is the setting "fTimeSpanMidnightEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a798[];
extern "C" void Setting_fTimeSpanMidnightEnd_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012f90() throw(...) {
    AddSetting<GameSettings>(fTimeSpanMidnightEnd_Setting);
    crt_atexit(Setting_fTimeSpanMidnightEnd_AtExit);
}
