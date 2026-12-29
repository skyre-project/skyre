// name: Setting_fTimeSpanSunriseEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a5e8 is the setting "fTimeSpanSunriseEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5e8[];
extern "C" void Setting_fTimeSpanSunriseEnd_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013290() throw(...) {
    AddSetting<GameSettings>(fTimeSpanSunriseEnd_Setting);
    crt_atexit(Setting_fTimeSpanSunriseEnd_AtExit);
}
