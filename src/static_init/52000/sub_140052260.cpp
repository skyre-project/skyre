// name: Setting_fVATSSafetyMaxTimeRanged_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5568 is the setting "fVATSSafetyMaxTimeRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5568[];
extern "C" void dtor_14176b100();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052260() throw(...) {
    AddSetting<GameSettings>(fVATSSafetyMaxTimeRanged_Setting);
    crt_atexit(dtor_14176b100);
}
