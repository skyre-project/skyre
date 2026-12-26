// name: Setting_fTimeSpanMorningEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a630 is the setting "fTimeSpanMorningEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14207a630[];
extern "C" void Setting_fTimeSpanMorningEnd_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013090() throw(...) {
    AddSetting<GameSettings>(DAT_14207a630);
    crt_atexit(Setting_fTimeSpanMorningEnd_AtExit);
}
