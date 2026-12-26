// name: Setting_fShockSegmentLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab688 is the setting "fShockSegmentLength")
#include "types/SettingInit.h"
extern "C" char desc_1420ab688[];
extern "C" void dtor_141779a20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068d80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab688);
    atexit(dtor_141779a20);
}
