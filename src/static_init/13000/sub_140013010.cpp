// name: Setting_fTimeSpanMidnightStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a780 is the setting "fTimeSpanMidnightStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a780[];
extern "C" void Setting_fTimeSpanMidnightStart_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013010() throw(...) {
    AddSetting<GameSettings>(fTimeSpanMidnightStart_Setting);
    crt_atexit(Setting_fTimeSpanMidnightStart_AtExit);
}
