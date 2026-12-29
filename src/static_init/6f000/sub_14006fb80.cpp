// name: Setting_sDiscoveredText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc78 is the setting "sDiscoveredText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc78[];
extern "C" void dtor_14177e5c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fb80() throw(...) {
    AddSetting<GameSettings>(sDiscoveredText_Setting);
    atexit(dtor_14177e5c0);
}
