// name: Setting_fQuestCinematicObjectiveFadeOut_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc68 is the setting "fQuestCinematicObjectiveFadeOut")
#include "types/SettingInit.h"
extern "C" char desc_1420adc68[];
extern "C" void dtor_14177ab00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a770() throw(...) {
    AddSetting<GameSettings>(desc_1420adc68);
    atexit(dtor_14177ab00);
}
