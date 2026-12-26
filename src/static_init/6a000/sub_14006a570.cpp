// name: Setting_fQuestCinematicCharacterFadeOut_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc08 is the setting "fQuestCinematicCharacterFadeOut")
#include "types/SettingInit.h"
extern "C" char desc_1420adc08[];
extern "C" void dtor_14177a9c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a570() throw(...) {
    AddSetting<GameSettings>(desc_1420adc08);
    atexit(dtor_14177a9c0);
}
