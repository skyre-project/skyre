// name: Setting_sRemove_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0170 is the setting "sRemove")
#include "types/SettingInit.h"
extern "C" char desc_1420b0170[];
extern "C" void dtor_141785e10();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a3f0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0170);
    atexit(dtor_141785e10);
}
