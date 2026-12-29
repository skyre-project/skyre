// name: Setting_fAIEscortHysteresisWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fea0 is the setting "fAIEscortHysteresisWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fea0[];
extern "C" void dtor_14174f770();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400264c0() throw(...) {
    AddSetting<GameSettings>(fAIEscortHysteresisWidth_Setting);
    crt_atexit(dtor_14174f770);
}
