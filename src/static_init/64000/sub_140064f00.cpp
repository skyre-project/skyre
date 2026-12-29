// name: Setting_fMagicAreaBaseCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac98 is the setting "fMagicAreaBaseCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac98[];
extern "C" void dtor_141777310();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064f00() throw(...) {
    AddSetting<GameSettings>(fMagicAreaBaseCostMult_Setting);
    crt_atexit(dtor_141777310);
}
