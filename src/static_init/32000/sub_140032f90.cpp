// name: Setting_iNumberActorsAllowedToFollowPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fdc8 is the setting "iNumberActorsAllowedToFollowPlayer")
#include "types/SettingInit.h"
extern "C" char desc_14209fdc8[];
extern "C" void dtor_1417577e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032f90() throw(...) {
    AddSetting<GameSettings>(desc_14209fdc8);
    atexit(dtor_1417577e0);
}
