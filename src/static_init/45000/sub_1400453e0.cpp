// name: Setting_fCheckPositionFallDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a98 is the setting "fCheckPositionFallDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a98[];
extern "C" void dtor_141762ff0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400453e0() throw(...) {
    AddSetting<GameSettings>(fCheckPositionFallDistance_Setting);
    crt_atexit(dtor_141762ff0);
}
