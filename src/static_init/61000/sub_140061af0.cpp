// name: Setting_fZKeyMaxContactDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0e0 is the setting "fZKeyMaxContactDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxContactDistance[];
extern "C" void dtor_141774ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061af0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxContactDistance);
    atexit(dtor_141774ed0);
}
