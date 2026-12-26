// name: Setting_fAutoAimMaxDegreesMelee_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5340 is the setting "fAutoAimMaxDegreesMelee")
#include "types/SettingInit.h"
extern "C" char desc_1420a5340[];
extern "C" void dtor_141762550();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400442e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5340);
    atexit(dtor_141762550);
}
