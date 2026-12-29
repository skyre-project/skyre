// name: Setting_fHazardSpacingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9e8 is the setting "fHazardSpacingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab9e8[];
extern "C" void dtor_141777180();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064c80() throw(...) {
    AddSetting<GameSettings>(fHazardSpacingMult_Setting);
    crt_atexit(dtor_141777180);
}
