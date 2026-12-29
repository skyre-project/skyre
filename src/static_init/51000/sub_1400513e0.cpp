// name: Setting_fVATSGrenadeSuccessMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5718 is the setting "fVATSGrenadeSuccessMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5718[];
extern "C" void dtor_14176a7f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400513e0() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeSuccessMaxDistance_Setting);
    crt_atexit(dtor_14176a7f0);
}
