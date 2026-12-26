// name: Setting_fIronSightsDOFStrengthCap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5388 is the setting "fIronSightsDOFStrengthCap")
#include "types/SettingInit.h"
extern "C" char desc_1420a5388[];
extern "C" void dtor_141767a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5388);
    atexit(dtor_141767a50);
}
