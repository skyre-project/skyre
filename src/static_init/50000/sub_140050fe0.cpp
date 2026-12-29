// name: Setting_fVATSDestructibleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ae8 is the setting "fVATSDestructibleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ae8[];
extern "C" void dtor_14176a570();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050fe0() throw(...) {
    AddSetting<GameSettings>(fVATSDestructibleMult_Setting);
    crt_atexit(dtor_14176a570);
}
