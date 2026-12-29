// name: Setting_fEvaluateProcedureTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ec0 is the setting "fEvaluateProcedureTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ec0[];

extern "C" void sub_1417527e0() {
    DestroySetting<GameSettings>(fEvaluateProcedureTimer_Setting);
}
