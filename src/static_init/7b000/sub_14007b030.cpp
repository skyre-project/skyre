// name: Setting_sResource_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3b0 is the setting "sResource")
#include "types/SettingInit.h"
extern "C" char desc_1420ad3b0[];
extern "C" void dtor_1417866d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b030() throw(...) {
    AddSetting<GameSettings>(desc_1420ad3b0);
    atexit(dtor_1417866d0);
}
