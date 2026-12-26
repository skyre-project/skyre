// name: Setting_fPlayerDetectionSneakMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1178 is the setting "fPlayerDetectionSneakMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1178[];
extern "C" void dtor_141754770();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e4c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1178);
    atexit(dtor_141754770);
}
