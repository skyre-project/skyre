// name: Setting_iRemoveExcessDeadComplexTotalActorCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9be8 is the setting "iRemoveExcessDeadComplexTotalActorCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9be8[];
extern "C" void dtor_141776910();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064050() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9be8);
    crt_atexit(dtor_141776910);
}
