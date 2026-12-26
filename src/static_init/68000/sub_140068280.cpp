// name: Setting_fMagickaReturnMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab070 is the setting "fMagickaReturnMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab070[];
extern "C" void dtor_141779340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068280() throw(...) {
    AddSetting<GameSettings>(desc_1420ab070);
    atexit(dtor_141779340);
}
