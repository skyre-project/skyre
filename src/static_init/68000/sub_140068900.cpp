// name: Setting_fShockBranchSegmentVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab760 is the setting "fShockBranchSegmentVariance")
#include "types/SettingInit.h"
extern "C" char desc_1420ab760[];
extern "C" void dtor_141779750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068900() throw(...) {
    AddSetting<GameSettings>(desc_1420ab760);
    atexit(dtor_141779750);
}
