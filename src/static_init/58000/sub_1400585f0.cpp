// name: Setting_fDiffMultHPByPCE_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa620 is the setting "fDiffMultHPByPCE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa620[];
extern "C" void dtor_14176f1b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400585f0() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPByPCE_Setting);
    atexit(dtor_14176f1b0);
}
