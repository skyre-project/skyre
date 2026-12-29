// name: Setting_fMagicDualCastingEffectivenessBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb98 is the setting "fMagicDualCastingEffectivenessBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb98[];
extern "C" void dtor_141777cc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065e80() throw(...) {
    AddSetting<GameSettings>(fMagicDualCastingEffectivenessBase_Setting);
    crt_atexit(dtor_141777cc0);
}
