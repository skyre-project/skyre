// name: Setting_fSprayDecalsDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079340 is the setting "fSprayDecalsDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fSprayDecalsDistance[];
extern "C" void dtor_141741c10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010240() throw(...) {
    AddSetting<GameSettings>(Setting_fSprayDecalsDistance);
    atexit(dtor_141741c10);
}
