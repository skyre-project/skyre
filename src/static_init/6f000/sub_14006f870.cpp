// name: Setting_sDeviceRemoved_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac588 is the setting "sDeviceRemoved")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac588[];
extern "C" void dtor_14177e390();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f870() throw(...) {
    AddSetting<GameSettings>(sDeviceRemoved_Setting);
    atexit(dtor_14177e390);
}
