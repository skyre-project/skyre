// name: Setting_sSelfRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac948 is the setting "sSelfRange")
#include "types/SettingInit.h"
extern "C" char desc_1420ac948[];
extern "C" void dtor_141787170();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bf10() throw(...) {
    AddSetting<GameSettings>(desc_1420ac948);
    atexit(dtor_141787170);
}
