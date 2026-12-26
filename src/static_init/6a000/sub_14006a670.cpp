// name: Setting_fQuestCinematicObjectiveFadeIn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc50 is the setting "fQuestCinematicObjectiveFadeIn")
#include "types/SettingInit.h"
extern "C" char desc_1420adc50[];
extern "C" void dtor_14177aa60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a670() throw(...) {
    AddSetting<GameSettings>(desc_1420adc50);
    atexit(dtor_14177aa60);
}
