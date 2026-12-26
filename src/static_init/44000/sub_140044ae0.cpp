// name: Setting_fBloodSplatterCountBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e28 is the setting "fBloodSplatterCountBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a6e28[];
extern "C" void dtor_141762a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044ae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6e28);
    atexit(dtor_141762a50);
}
