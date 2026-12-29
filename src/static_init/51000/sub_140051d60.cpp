// name: Setting_fVATSPlaybackDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a55c8 is the setting "fVATSPlaybackDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55c8[];
extern "C" void dtor_14176ade0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051d60() throw(...) {
    AddSetting<GameSettings>(fVATSPlaybackDelay_Setting);
    crt_atexit(dtor_14176ade0);
}
