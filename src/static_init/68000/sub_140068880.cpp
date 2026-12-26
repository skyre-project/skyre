// name: Setting_fShockBranchSegmentLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab748 is the setting "fShockBranchSegmentLength")
#include "types/SettingInit.h"
extern "C" char desc_1420ab748[];
extern "C" void dtor_141779700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068880() throw(...) {
    AddSetting<GameSettings>(desc_1420ab748);
    atexit(dtor_141779700);
}
