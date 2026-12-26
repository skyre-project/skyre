// name: Setting_fPathPointZDistanceAllowance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b8050 is the setting "fPathPointZDistanceAllowance")
#include "types/SettingInit.h"
extern "C" char desc_1420b8050[];
extern "C" void dtor_14179d9b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a82a0() throw(...) {
    AddSetting<GameSettings>(desc_1420b8050);
    atexit(dtor_14179d9b0);
}
