// name: Setting_fExpressionChangePerSec_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b02f8 is the setting "fExpressionChangePerSec")
#include "types/SettingInit.h"
extern "C" char desc_1420b02f8[];
extern "C" void dtor_141789210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007edd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b02f8);
    atexit(dtor_141789210);
}
