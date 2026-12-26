// name: Setting_fPathPointTurningSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b8068 is the setting "fPathPointTurningSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420b8068[];
extern "C" void dtor_14179d960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8220() throw(...) {
    AddSetting<GameSettings>(desc_1420b8068);
    atexit(dtor_14179d960);
}
