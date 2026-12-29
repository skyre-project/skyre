// name: Setting_fVATSKillMoveEnd_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b95d8 is the setting "fVATSKillMoveEnd:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95d8[];
extern "C" void dtor_1417a0d80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400acfa0() throw(...) {
    AddSetting<IniSettings>(fVATSKillMoveEnd_VATS_Setting);
    crt_atexit(dtor_1417a0d80);
}
