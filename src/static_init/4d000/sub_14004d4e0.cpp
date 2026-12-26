// name: Setting_fKnockdownCurrentHealthThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7950 is the setting "fKnockdownCurrentHealthThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a7950[];
extern "C" void dtor_141768090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d4e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7950);
    atexit(dtor_141768090);
}
