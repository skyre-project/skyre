// name: Setting_fAIMaxSmileDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ffd8 is the setting "fAIMaxSmileDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffd8[];
extern "C" void dtor_1417503f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400278c0() throw(...) {
    AddSetting<GameSettings>(fAIMaxSmileDistance_Setting);
    crt_atexit(dtor_1417503f0);
}
