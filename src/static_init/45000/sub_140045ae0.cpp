// name: Setting_fCombatConfidenceModifierMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a51d8 is the setting "fCombatConfidenceModifierMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51d8[];
extern "C" void dtor_141763450();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045ae0() throw(...) {
    AddSetting<GameSettings>(fCombatConfidenceModifierMax_Setting);
    crt_atexit(dtor_141763450);
}
