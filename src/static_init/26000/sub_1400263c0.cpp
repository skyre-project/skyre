// name: Setting_fAIEngergyLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb10 is the setting "fAIEngergyLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb10[];
extern "C" void dtor_14174f6d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400263c0() throw(...) {
    AddSetting<GameSettings>(fAIEngergyLevelMult_Setting);
    crt_atexit(dtor_14174f6d0);
}
