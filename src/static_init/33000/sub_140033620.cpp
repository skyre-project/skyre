// name: Setting_iSneakSkillUseDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f1e0 is the setting "iSneakSkillUseDistance")
#include "types/SettingInit.h"
extern "C" char desc_14209f1e0[];
extern "C" void dtor_141757c90();
extern "C" int atexit(void (*)());

extern "C" void sub_140033620() throw(...) {
    AddSetting<GameSettings>(desc_14209f1e0);
    atexit(dtor_141757c90);
}
