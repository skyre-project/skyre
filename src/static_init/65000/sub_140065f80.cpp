// name: Setting_fMagicDualCastingTimeBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb68 is the setting "fMagicDualCastingTimeBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb68[];
extern "C" void dtor_141777d60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065f80() throw(...) {
    AddSetting<GameSettings>(fMagicDualCastingTimeBase_Setting);
    crt_atexit(dtor_141777d60);
}
