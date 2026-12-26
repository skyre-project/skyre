// name: Setting_fFollowStartSprintDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0de8 is the setting "fFollowStartSprintDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fFollowStartSprintDistance[];
extern "C" void dtor_1417530a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c040() throw(...) {
    AddSetting<GameSettings>(Setting_fFollowStartSprintDistance);
    crt_atexit(dtor_1417530a0);
}
