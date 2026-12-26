// name: Setting_fQuestCinematicCharacterRemain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc20 is the setting "fQuestCinematicCharacterRemain")
#include "types/SettingInit.h"
extern "C" char desc_1420adc20[];
extern "C" void dtor_14177aa10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a5f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adc20);
    atexit(dtor_14177aa10);
}
