// name: Setting_fCombatSpeakHitThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d90 is the setting "fCombatSpeakHitThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d90[];
extern "C" void dtor_1417652a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048b60() throw(...) {
    AddSetting<GameSettings>(fCombatSpeakHitThreshold_Setting);
    crt_atexit(dtor_1417652a0);
}
