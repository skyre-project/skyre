// name: Setting_fHitCasterSizeLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e300 is the setting "fHitCasterSizeLarge")
#include "types/SettingInit.h"
extern "C" char g_14209e300[];
extern "C" void dtor_14174dba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023330() throw(...) {
    AddSetting<GameSettings>(g_14209e300);
    atexit(dtor_14174dba0);
}
