// name: Setting_iSoundLevelNormal_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eef8 is the setting "iSoundLevelNormal")
#include "types/SettingInit.h"
extern "C" char desc_14209eef8[];
extern "C" void dtor_141757d30();
extern "C" int atexit(void (*)());

extern "C" void sub_140033700() throw(...) {
    AddSetting<GameSettings>(desc_14209eef8);
    atexit(dtor_141757d30);
}
