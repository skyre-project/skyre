// name: Setting_fArrowWobbleCurve_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a8d0 is the setting "fArrowWobbleCurve")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a8d0[];
extern "C" void Setting_fArrowWobbleCurve_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400165b0() throw(...) {
    AddSetting<GameSettings>(fArrowWobbleCurve_Setting);
    crt_atexit(Setting_fArrowWobbleCurve_AtExit);
}
