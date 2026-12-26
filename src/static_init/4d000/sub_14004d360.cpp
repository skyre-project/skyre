// name: Setting_fKnockdownAgilMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7218 is the setting "fKnockdownAgilMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7218[];
extern "C" void dtor_141767fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d360() throw(...) {
    AddSetting<GameSettings>(desc_1420a7218);
    atexit(dtor_141767fa0);
}
