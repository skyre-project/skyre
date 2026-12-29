// name: Setting_fEvaluateProcedureTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ec0 is the setting "fEvaluateProcedureTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ec0[];
extern "C" void dtor_1417527e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b240() throw(...) {
    AddSetting<GameSettings>(fEvaluateProcedureTimer_Setting);
    crt_atexit(dtor_1417527e0);
}
