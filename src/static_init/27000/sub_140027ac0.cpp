// name: Setting_fAIMoveDistanceToRecalcFollowPath_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe40 is the setting "fAIMoveDistanceToRecalcFollowPath")
#include "types/SettingInit.h"
extern "C" char DAT_14209fe40[];
extern "C" void dtor_141750530();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027ac0() throw(...) {
    AddSetting<GameSettings>(DAT_14209fe40);
    crt_atexit(dtor_141750530);
}
