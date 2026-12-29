// name: Setting_fAIFindBedChairsDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f888 is the setting "fAIFindBedChairsDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f888[];
extern "C" void dtor_14174f9a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026840() throw(...) {
    AddSetting<GameSettings>(fAIFindBedChairsDistance_Setting);
    crt_atexit(dtor_14174f9a0);
}
