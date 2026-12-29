// name: Setting_iRemoveExcessDeadComplexCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bd0 is the setting "iRemoveExcessDeadComplexCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9bd0[];
extern "C" void dtor_1417768c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063fe0() throw(...) {
    AddSetting<GameSettings>(iRemoveExcessDeadComplexCount_Setting);
    crt_atexit(dtor_1417768c0);
}
