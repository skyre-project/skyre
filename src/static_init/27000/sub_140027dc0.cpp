// name: Setting_fAIRandomizeInitialLocationMinRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe28 is the setting "fAIRandomizeInitialLocationMinRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe28[];
extern "C" void dtor_141750710();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027dc0() throw(...) {
    AddSetting<GameSettings>(fAIRandomizeInitialLocationMinRadius_Setting);
    crt_atexit(dtor_141750710);
}
