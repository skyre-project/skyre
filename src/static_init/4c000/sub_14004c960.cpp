// name: Setting_fHandReachDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c10 is the setting "fHandReachDefault")
#include "types/SettingInit.h"
extern "C" char desc_1420a5c10[];
extern "C" void dtor_141767960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c960() throw(...) {
    AddSetting<GameSettings>(desc_1420a5c10);
    atexit(dtor_141767960);
}
