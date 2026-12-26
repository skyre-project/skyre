// name: Setting_fQuestCinematicObjectivePauseTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adcb0 is the setting "fQuestCinematicObjectivePauseTime")
#include "types/SettingInit.h"
extern "C" char desc_1420adcb0[];
extern "C" void dtor_14177ab50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a7f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adcb0);
    atexit(dtor_14177ab50);
}
