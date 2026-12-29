// name: Setting_fBowNPCSpreadAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a74e8 is the setting "fBowNPCSpreadAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74e8[];
extern "C" void dtor_141762fa0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045360() throw(...) {
    AddSetting<GameSettings>(fBowNPCSpreadAngle_Setting);
    crt_atexit(dtor_141762fa0);
}
