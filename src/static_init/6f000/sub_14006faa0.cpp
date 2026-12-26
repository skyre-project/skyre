// name: Setting_sDiscoveredEffects_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b00c8 is the setting "sDiscoveredEffects")
#include "types/SettingInit.h"
extern "C" char Setting_sDiscoveredEffects[];
extern "C" void dtor_14177e520();
extern "C" int atexit(void (*)());

extern "C" void sub_14006faa0() throw(...) {
    AddSetting<GameSettings>(Setting_sDiscoveredEffects);
    atexit(dtor_14177e520);
}
