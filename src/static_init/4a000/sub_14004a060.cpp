// name: Setting_fDamageSkillMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ff0 is the setting "fDamageSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ff0[];
extern "C" void dtor_141765fc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a060() throw(...) {
    AddSetting<GameSettings>(fDamageSkillMax_Setting);
    crt_atexit(dtor_141765fc0);
}
