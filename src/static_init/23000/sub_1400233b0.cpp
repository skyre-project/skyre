// name: Setting_fHitCasterSizeSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e2e8 is the setting "fHitCasterSizeSmall")
#include "types/SettingInit.h"
extern "C" char g_14209e2e8[];
extern "C" void dtor_14174dbf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400233b0() throw(...) {
    AddSetting<GameSettings>(g_14209e2e8);
    atexit(dtor_14174dbf0);
}
