// name: Setting_fDiffMultHPByPCVE_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa608 is the setting "fDiffMultHPByPCVE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa608[];
extern "C" void dtor_14176f2f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400587f0() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPByPCVE_Setting);
    atexit(dtor_14176f2f0);
}
