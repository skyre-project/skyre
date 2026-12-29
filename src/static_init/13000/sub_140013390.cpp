// name: Setting_fTimeSpanSunsetEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a708 is the setting "fTimeSpanSunsetEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a708[];
extern "C" void Setting_fTimeSpanSunsetEnd_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013390() throw(...) {
    AddSetting<GameSettings>(fTimeSpanSunsetEnd_Setting);
    crt_atexit(Setting_fTimeSpanSunsetEnd_AtExit);
}
