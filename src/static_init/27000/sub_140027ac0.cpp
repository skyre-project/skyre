// name: Setting_fAIMoveDistanceToRecalcFollowPath_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe40 is the setting "fAIMoveDistanceToRecalcFollowPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe40[];
extern "C" void dtor_141750530();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027ac0() throw(...) {
    AddSetting<GameSettings>(fAIMoveDistanceToRecalcFollowPath_Setting);
    crt_atexit(dtor_141750530);
}
