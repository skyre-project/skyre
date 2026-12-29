// name: Setting_fAIMinGreetingDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ffc0 is the setting "fAIMinGreetingDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffc0[];
extern "C" void dtor_141750490();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400279c0() throw(...) {
    AddSetting<GameSettings>(fAIMinGreetingDistance_Setting);
    crt_atexit(dtor_141750490);
}
