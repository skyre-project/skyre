// name: Setting_fDiffMultHPToPCL_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5f0 is the setting "fDiffMultHPToPCL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5f0[];
extern "C" void dtor_14176f430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400589f0() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPToPCL_Setting);
    atexit(dtor_14176f430);
}
