// name: Setting_sSaveOnWait_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac768 is the setting "sSaveOnWait")
#include "types/SettingInit.h"
extern "C" char desc_1420ac768[];
extern "C" void dtor_141786ea0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bb20() throw(...) {
    AddSetting<GameSettings>(desc_1420ac768);
    atexit(dtor_141786ea0);
}
