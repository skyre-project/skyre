// name: Setting_fGunReferenceSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6000 is the setting "fGunReferenceSkill")
#include "types/SettingInit.h"
extern "C" char desc_1420a6000[];
extern "C" void dtor_141766f10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b8e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6000);
    atexit(dtor_141766f10);
}
