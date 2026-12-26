// name: Setting_fFurnitureMarkerAngleTolerance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e30 is the setting "fFurnitureMarkerAngleTolerance")
#include "types/SettingInit.h"
extern "C" char desc_1420a0e30[];
extern "C" void dtor_141753320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c440() throw(...) {
    AddSetting<GameSettings>(desc_1420a0e30);
    atexit(dtor_141753320);
}
