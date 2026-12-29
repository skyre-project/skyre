// name: Setting_fMagicCostScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7d8 is the setting "fMagicCostScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab7d8[];
extern "C" void dtor_141777a40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065a80() throw(...) {
    AddSetting<GameSettings>(fMagicCostScale_Setting);
    crt_atexit(dtor_141777a40);
}
