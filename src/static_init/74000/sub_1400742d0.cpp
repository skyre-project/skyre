// name: Setting_sMagnitudeText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8e8 is the setting "sMagnitudeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac8e8[];
extern "C" void dtor_1417818b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400742d0() throw(...) {
    AddSetting<GameSettings>(sMagnitudeText_Setting);
    crt_atexit(dtor_1417818b0);
}
