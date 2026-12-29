// name: Setting_fVATSMeleeReachMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5670 is the setting "fVATSMeleeReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5670[];
extern "C" void dtor_14176ab60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051960() throw(...) {
    AddSetting<GameSettings>(fVATSMeleeReachMult_Setting);
    crt_atexit(dtor_14176ab60);
}
