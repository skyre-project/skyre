// name: Setting_fVATSSkillFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a58 is the setting "fVATSSkillFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a58[];
extern "C" void dtor_14176b240();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052460() throw(...) {
    AddSetting<GameSettings>(fVATSSkillFactor_Setting);
    crt_atexit(dtor_14176b240);
}
