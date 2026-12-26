// name: Setting_sActorFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac810 is the setting "sActorFade")
#include "types/SettingInit.h"
extern "C" char desc_1420ac810[];
extern "C" void dtor_14177bd70();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c310() throw(...) {
    AddSetting<GameSettings>(desc_1420ac810);
    atexit(dtor_14177bd70);
}
