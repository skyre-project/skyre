// name: Setting_fShoutTime1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab910 is the setting "fShoutTime1")
#include "types/SettingInit.h"
extern "C" char desc_1420ab910[];
extern "C" void dtor_141779b10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068f00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab910);
    atexit(dtor_141779b10);
}
