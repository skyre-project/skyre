// name: Setting_fQuestCinematicObjectiveFadeInDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc80 is the setting "fQuestCinematicObjectiveFadeInDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420adc80[];
extern "C" void dtor_14177aab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a6f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adc80);
    atexit(dtor_14177aab0);
}
