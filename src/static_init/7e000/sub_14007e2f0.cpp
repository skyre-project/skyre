// name: Setting_sViewDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7f8 is the setting "sViewDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420ac7f8[];
extern "C" void dtor_141788b10();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e2f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac7f8);
    atexit(dtor_141788b10);
}
