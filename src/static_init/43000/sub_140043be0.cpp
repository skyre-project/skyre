// name: Setting_fArrowGravityBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7380 is the setting "fArrowGravityBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7380[];
extern "C" void dtor_1417620f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043be0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7380);
    atexit(dtor_1417620f0);
}
