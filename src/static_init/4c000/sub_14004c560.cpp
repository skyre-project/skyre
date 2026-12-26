// name: Setting_fGunSpreadWalkBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a77d0 is the setting "fGunSpreadWalkBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a77d0[];
extern "C" void dtor_1417676e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c560() throw(...) {
    AddSetting<GameSettings>(desc_1420a77d0);
    atexit(dtor_1417676e0);
}
