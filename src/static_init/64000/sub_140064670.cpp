// name: Setting_iXPRewardDiscoverMapMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fd8 is the setting "iXPRewardDiscoverMapMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9fd8[];
extern "C" void dtor_141776d70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064670() throw(...) {
    AddSetting<GameSettings>(iXPRewardDiscoverMapMarker_Setting);
    crt_atexit(dtor_141776d70);
}
