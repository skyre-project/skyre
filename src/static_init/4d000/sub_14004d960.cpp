// name: Setting_fMineExteriorRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a64b0 is the setting "fMineExteriorRadiusMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a64b0[];
extern "C" void dtor_141768360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d960() throw(...) {
    AddSetting<GameSettings>(desc_1420a64b0);
    atexit(dtor_141768360);
}
