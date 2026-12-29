// name: Setting_fVATSRadialStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5418 is the setting "fVATSRadialStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5418[];
extern "C" void dtor_14176afc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052060() throw(...) {
    AddSetting<GameSettings>(fVATSRadialStrength_Setting);
    crt_atexit(dtor_14176afc0);
}
