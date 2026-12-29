// name: Setting_fMagicDurMagBaseCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aacb0 is the setting "fMagicDurMagBaseCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aacb0[];
extern "C" void dtor_141777e00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066080() throw(...) {
    AddSetting<GameSettings>(fMagicDurMagBaseCostMult_Setting);
    crt_atexit(dtor_141777e00);
}
