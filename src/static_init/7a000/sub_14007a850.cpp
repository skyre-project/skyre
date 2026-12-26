// name: Setting_sRepairSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad410 is the setting "sRepairSkill")
#include "types/SettingInit.h"
extern "C" char desc_1420ad410[];
extern "C" void dtor_141786130();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a850() throw(...) {
    AddSetting<GameSettings>(desc_1420ad410);
    atexit(dtor_141786130);
}
