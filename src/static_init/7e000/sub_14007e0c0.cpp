// name: Setting_sVatsAiming_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad860 is the setting "sVatsAiming")
#include "types/SettingInit.h"
extern "C" char desc_1420ad860[];
extern "C" void dtor_141788980();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e0c0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad860);
    atexit(dtor_141788980);
}
