// name: Setting_fUnarmedNPCDPSMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7878 is the setting "fUnarmedNPCDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7878[];
extern "C" void dtor_14176a160();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050960() throw(...) {
    AddSetting<GameSettings>(fUnarmedNPCDPSMult_Setting);
    crt_atexit(dtor_14176a160);
}
