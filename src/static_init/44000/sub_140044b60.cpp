// name: Setting_fBloodSplatterCountDamageBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e40 is the setting "fBloodSplatterCountDamageBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a6e40[];
extern "C" void dtor_141762aa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044b60() throw(...) {
    AddSetting<GameSettings>(desc_1420a6e40);
    atexit(dtor_141762aa0);
}
