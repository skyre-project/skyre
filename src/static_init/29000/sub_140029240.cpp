// name: Setting_fAvoidPlayerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee98 is the setting "fAvoidPlayerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee98[];
extern "C" void dtor_1417513e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029240() throw(...) {
    AddSetting<GameSettings>(fAvoidPlayerDistance_Setting);
    crt_atexit(dtor_1417513e0);
}
