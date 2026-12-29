// name: Setting_fBowZoomStaminaRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bb0 is the setting "fBowZoomStaminaRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8bb0[];
extern "C" void dtor_14176e300();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056e70() throw(...) {
    AddSetting<GameSettings>(fBowZoomStaminaRegenDelay_Setting);
    crt_atexit(dtor_14176e300);
}
