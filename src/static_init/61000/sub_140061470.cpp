// name: Setting_fTrainingMultCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa368 is the setting "fTrainingMultCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa368[];
extern "C" void dtor_141774ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061470() throw(...) {
    AddSetting<GameSettings>(fTrainingMultCost_Setting);
    atexit(dtor_141774ac0);
}
