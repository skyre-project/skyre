// name: Setting_fCoverEvaluationLastSeenExpireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4800 is the setting "fCoverEvaluationLastSeenExpireTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4800[];
extern "C" void dtor_141765ac0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049860() throw(...) {
    AddSetting<GameSettings>(fCoverEvaluationLastSeenExpireTime_Setting);
    crt_atexit(dtor_141765ac0);
}
