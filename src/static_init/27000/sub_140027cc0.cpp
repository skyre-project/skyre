// name: Setting_fAIPatrolMinSecondsAtNormalFurniture_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f80 is the setting "fAIPatrolMinSecondsAtNormalFurniture")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f80[];
extern "C" void dtor_141750670();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027cc0() throw(...) {
    AddSetting<GameSettings>(fAIPatrolMinSecondsAtNormalFurniture_Setting);
    crt_atexit(dtor_141750670);
}
