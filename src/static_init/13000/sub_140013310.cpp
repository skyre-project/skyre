// name: Setting_fTimeSpanSunriseStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a5d0 is the setting "fTimeSpanSunriseStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5d0[];
extern "C" void Setting_fTimeSpanSunriseStart_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013310() throw(...) {
    AddSetting<GameSettings>(fTimeSpanSunriseStart_Setting);
    crt_atexit(Setting_fTimeSpanSunriseStart_AtExit);
}
