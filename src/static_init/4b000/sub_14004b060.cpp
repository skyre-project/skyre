// name: Setting_fEnemyHealthBarTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6618 is the setting "fEnemyHealthBarTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a6618[];
extern "C" void dtor_1417669c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b060() throw(...) {
    AddSetting<GameSettings>(desc_1420a6618);
    atexit(dtor_1417669c0);
}
