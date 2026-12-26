// name: Setting_fGunSpreadDriftBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7740 is the setting "fGunSpreadDriftBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7740[];
extern "C" void dtor_141767320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bf60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7740);
    atexit(dtor_141767320);
}
