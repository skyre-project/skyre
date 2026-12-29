// name: Setting_fMagicBarrierSpacing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab958 is the setting "fMagicBarrierSpacing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab958[];
extern "C" void dtor_1417774f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065200() throw(...) {
    AddSetting<GameSettings>(fMagicBarrierSpacing_Setting);
    crt_atexit(dtor_1417774f0);
}
