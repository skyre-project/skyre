// name: Setting_sFirstPersonSkeleton_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0380 is the setting "sFirstPersonSkeleton")
#include "types/SettingInit.h"
extern "C" char desc_1420a0380[];
extern "C" void dtor_141757f10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400339a0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0380);
    atexit(dtor_141757f10);
}
