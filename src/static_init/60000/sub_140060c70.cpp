// name: Setting_fSubmergedMaxWaterDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a93f0 is the setting "fSubmergedMaxWaterDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93f0[];
extern "C" void dtor_1417745c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060c70() throw(...) {
    AddSetting<GameSettings>(fSubmergedMaxWaterDistance_Setting);
    atexit(dtor_1417745c0);
}
