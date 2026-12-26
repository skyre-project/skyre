// name: Setting_iActorKeepTurnDegree_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ea90 is the setting "iActorKeepTurnDegree")
#include "types/SettingInit.h"
extern "C" char desc_14209ea90[];
extern "C" void dtor_141756c00();
extern "C" int atexit(void (*)());

extern "C" void sub_140031ef0() throw(...) {
    AddSetting<GameSettings>(desc_14209ea90);
    atexit(dtor_141756c00);
}
