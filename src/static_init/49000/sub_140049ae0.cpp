// name: Setting_fCoveredAdvanceMinAdvanceDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b00 is the setting "fCoveredAdvanceMinAdvanceDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b00[];
extern "C" void dtor_141765c50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049ae0() throw(...) {
    AddSetting<GameSettings>(fCoveredAdvanceMinAdvanceDistanceMin_Setting);
    crt_atexit(dtor_141765c50);
}
