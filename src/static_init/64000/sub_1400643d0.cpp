// name: Setting_iTrainingJourneymanSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8748 is the setting "iTrainingJourneymanSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8748[];
extern "C" void dtor_141776b90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400643d0() throw(...) {
    AddSetting<GameSettings>(iTrainingJourneymanSkill_Setting);
    crt_atexit(dtor_141776b90);
}
