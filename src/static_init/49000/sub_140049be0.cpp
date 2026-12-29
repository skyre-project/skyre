// name: Setting_fDOFDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5358 is the setting "fDOFDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5358[];
extern "C" void dtor_141765cf0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049be0() throw(...) {
    AddSetting<GameSettings>(fDOFDistanceMult_Setting);
    crt_atexit(dtor_141765cf0);
}
