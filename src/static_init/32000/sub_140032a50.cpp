// name: Setting_iFavorFriendValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f3d8 is the setting "iFavorFriendValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f3d8[];
extern "C" void dtor_141757420();
extern "C" int atexit(void (*)());

extern "C" void sub_140032a50() throw(...) {
    AddSetting<GameSettings>(desc_14209f3d8);
    atexit(dtor_141757420);
}
