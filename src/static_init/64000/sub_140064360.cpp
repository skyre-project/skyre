// name: Setting_iTrainingJourneymanCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa308 is the setting "iTrainingJourneymanCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa308[];
extern "C" void dtor_141776b40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064360() throw(...) {
    AddSetting<GameSettings>(iTrainingJourneymanCost_Setting);
    crt_atexit(dtor_141776b40);
}
