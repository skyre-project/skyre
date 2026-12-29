// name: Setting_iRemoveExcessDeadCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b88 is the setting "iRemoveExcessDeadCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b88[];
extern "C" void dtor_141776960();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400640c0() throw(...) {
    AddSetting<GameSettings>(iRemoveExcessDeadCount_Setting);
    crt_atexit(dtor_141776960);
}
