// name: Setting_fCoveredAdvanceMinAdvanceDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b18 is the setting "fCoveredAdvanceMinAdvanceDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b18[];
extern "C" void dtor_141765c00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049a60() throw(...) {
    AddSetting<GameSettings>(fCoveredAdvanceMinAdvanceDistanceMax_Setting);
    crt_atexit(dtor_141765c00);
}
