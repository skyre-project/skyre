// name: Setting_fVATSGrenadeTargetArea_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ab8 is the setting "fVATSGrenadeTargetArea")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ab8[];
extern "C" void dtor_14176a840();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051460() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeTargetArea_Setting);
    crt_atexit(dtor_14176a840);
}
