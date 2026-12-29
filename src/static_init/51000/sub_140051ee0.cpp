// name: Setting_fVATSPlayerTimeUpdateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a54d8 is the setting "fVATSPlayerTimeUpdateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54d8[];
extern "C" void dtor_14176aed0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051ee0() throw(...) {
    AddSetting<GameSettings>(fVATSPlayerTimeUpdateMult_Setting);
    crt_atexit(dtor_14176aed0);
}
