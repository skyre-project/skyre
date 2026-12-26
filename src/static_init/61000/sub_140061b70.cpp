// name: Setting_fZKeyMaxContactMassRatio_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0c8 is the setting "fZKeyMaxContactMassRatio")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxContactMassRatio[];
extern "C" void dtor_141774f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061b70() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxContactMassRatio);
    atexit(dtor_141774f20);
}
