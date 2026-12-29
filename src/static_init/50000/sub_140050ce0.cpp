// name: Setting_fVATSCameraMinTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5580 is the setting "fVATSCameraMinTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5580[];
extern "C" void dtor_14176a390();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050ce0() throw(...) {
    AddSetting<GameSettings>(fVATSCameraMinTime_Setting);
    crt_atexit(dtor_14176a390);
}
