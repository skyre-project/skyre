// name: Setting_fVATSMeleeMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7848 is the setting "fVATSMeleeMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7848[];
extern "C" void dtor_14176ab10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400518e0() throw(...) {
    AddSetting<GameSettings>(fVATSMeleeMaxDistance_Setting);
    crt_atexit(dtor_14176ab10);
}
