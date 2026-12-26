// name: Setting_sTESVDLC2DragonUnableToFlyMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb40 is the setting "sTESVDLC2DragonUnableToFlyMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420acb40[];
extern "C" void dtor_141788070();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d410() throw(...) {
    AddSetting<GameSettings>(desc_1420acb40);
    atexit(dtor_141788070);
}
