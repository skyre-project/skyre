// name: Setting_fKnockdownBaseHealthThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7938 is the setting "fKnockdownBaseHealthThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a7938[];
extern "C" void dtor_141767ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d3e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7938);
    atexit(dtor_141767ff0);
}
