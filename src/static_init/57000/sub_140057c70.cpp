// name: Setting_fConstructibleSkillUseConst_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac08 is the setting "fConstructibleSkillUseConst")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac08[];
extern "C" void dtor_14176ebc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057c70() throw(...) {
    AddSetting<GameSettings>(fConstructibleSkillUseConst_Setting);
    atexit(dtor_14176ebc0);
}
