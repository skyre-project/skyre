// name: Setting_iRemoveExcessDeadTotalActorCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ba0 is the setting "iRemoveExcessDeadTotalActorCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ba0[];
extern "C" void dtor_1417769b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064130() throw(...) {
    AddSetting<GameSettings>(iRemoveExcessDeadTotalActorCount_Setting);
    crt_atexit(dtor_1417769b0);
}
