// name: Setting_sRepair_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3e0 is the setting "sRepair")
#include "types/SettingInit.h"
extern "C" char desc_1420ad3e0[];
extern "C" void dtor_141785fa0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a620() throw(...) {
    AddSetting<GameSettings>(desc_1420ad3e0);
    atexit(dtor_141785fa0);
}
