// name: Setting_fBlockAmountHandToHandMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a71d0 is the setting "fBlockAmountHandToHandMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a71d0[];
extern "C" void dtor_141762780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044660() throw(...) {
    AddSetting<GameSettings>(desc_1420a71d0);
    atexit(dtor_141762780);
}
