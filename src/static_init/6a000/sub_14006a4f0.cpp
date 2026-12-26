// name: Setting_fQuestCinematicCharacterFadeInDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc38 is the setting "fQuestCinematicCharacterFadeInDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420adc38[];
extern "C" void dtor_14177a970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a4f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adc38);
    atexit(dtor_14177a970);
}
