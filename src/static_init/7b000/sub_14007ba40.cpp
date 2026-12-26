// name: Setting_sSaveOnRest_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac750 is the setting "sSaveOnRest")
#include "types/SettingInit.h"
extern "C" char desc_1420ac750[];
extern "C" void dtor_141786e00();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ba40() throw(...) {
    AddSetting<GameSettings>(desc_1420ac750);
    atexit(dtor_141786e00);
}
