// name: Setting_fArmorBaseFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d58 is the setting "fArmorBaseFactor")
#include "types/SettingInit.h"
extern "C" char desc_1420a7d58[];
extern "C" void dtor_141761ce0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043560() throw(...) {
    AddSetting<GameSettings>(desc_1420a7d58);
    atexit(dtor_141761ce0);
}
