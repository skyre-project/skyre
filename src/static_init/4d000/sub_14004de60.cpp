// name: Setting_fMovementTargetAvoidRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4890 is the setting "fMovementTargetAvoidRadiusMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4890[];
extern "C" void dtor_141768680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004de60() throw(...) {
    AddSetting<GameSettings>(desc_1420a4890);
    atexit(dtor_141768680);
}
