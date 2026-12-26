// name: Setting_fArrowWobblePeriod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a918 is the setting "fArrowWobblePeriod")
#include "types/SettingInit.h"
extern "C" char DAT_14207a918[];
extern "C" void Setting_fArrowWobblePeriod_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400166b0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a918);
    crt_atexit(Setting_fArrowWobblePeriod_AtExit);
}
