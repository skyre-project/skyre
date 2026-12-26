// name: Setting_sSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd78 is the setting "sSmall")
#include "types/SettingInit.h"
extern "C" char desc_1420abd78[];
extern "C" void dtor_141787710();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c6f0() throw(...) {
    AddSetting<GameSettings>(desc_1420abd78);
    atexit(dtor_141787710);
}
