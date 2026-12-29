// name: Setting_fEssentialNPCMinimumHealth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fe0 is the setting "fEssentialNPCMinimumHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0fe0[];
extern "C" void dtor_1417526f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b0c0() throw(...) {
    AddSetting<GameSettings>(fEssentialNPCMinimumHealth_Setting);
    crt_atexit(dtor_1417526f0);
}
