// name: Setting_fQuestCinematicObjectiveScrollTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adc98 is the setting "fQuestCinematicObjectiveScrollTime")
#include "types/SettingInit.h"
extern "C" char desc_1420adc98[];
extern "C" void dtor_14177aba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a870() throw(...) {
    AddSetting<GameSettings>(desc_1420adc98);
    atexit(dtor_14177aba0);
}
