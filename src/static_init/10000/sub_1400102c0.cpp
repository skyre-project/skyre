// name: Setting_fSprayDecalsGravity_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079358 is the setting "fSprayDecalsGravity")
#include "types/SettingInit.h"
extern "C" char Setting_fSprayDecalsGravity[];
extern "C" void dtor_141741c60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400102c0() throw(...) {
    AddSetting<GameSettings>(Setting_fSprayDecalsGravity);
    atexit(dtor_141741c60);
}
