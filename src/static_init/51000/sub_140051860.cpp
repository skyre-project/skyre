// name: Setting_fVATSMeleeChanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a40 is the setting "fVATSMeleeChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a40[];
extern "C" void dtor_14176aac0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051860() throw(...) {
    AddSetting<GameSettings>(fVATSMeleeChanceMult_Setting);
    crt_atexit(dtor_14176aac0);
}
