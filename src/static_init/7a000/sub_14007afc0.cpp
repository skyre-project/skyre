// name: Setting_sResolution_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac798 is the setting "sResolution")
#include "types/SettingInit.h"
extern "C" char desc_1420ac798[];
extern "C" void dtor_141786680();
extern "C" int atexit(void (*)());

extern "C" void sub_14007afc0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac798);
    atexit(dtor_141786680);
}
