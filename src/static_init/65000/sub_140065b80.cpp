// name: Setting_fMagicDefaultTouchDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae00 is the setting "fMagicDefaultTouchDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae00[];
extern "C" void dtor_141777ae0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065b80() throw(...) {
    AddSetting<GameSettings>(fMagicDefaultTouchDistance_Setting);
    crt_atexit(dtor_141777ae0);
}
