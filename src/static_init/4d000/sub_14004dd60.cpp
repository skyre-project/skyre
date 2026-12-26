// name: Setting_fMovementTargetAvoidCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a48c0 is the setting "fMovementTargetAvoidCost")
#include "types/SettingInit.h"
extern "C" char desc_1420a48c0[];
extern "C" void dtor_1417685e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dd60() throw(...) {
    AddSetting<GameSettings>(desc_1420a48c0);
    atexit(dtor_1417685e0);
}
