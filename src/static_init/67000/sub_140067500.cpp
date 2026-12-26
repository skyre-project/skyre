// name: Setting_fMagicTelekinesisDamageBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3b8 is the setting "fMagicTelekinesisDamageBase")
#include "types/SettingInit.h"
extern "C" char desc_1420ab3b8[];
extern "C" void dtor_141778ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067500() throw(...) {
    AddSetting<GameSettings>(desc_1420ab3b8);
    atexit(dtor_141778ad0);
}
