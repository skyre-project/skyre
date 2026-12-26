// name: Setting_sAlchemyMenuDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0110 is the setting "sAlchemyMenuDescription")
#include "types/SettingInit.h"
extern "C" char desc_1420b0110[];
extern "C" void dtor_14177bff0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c690() throw(...) {
    AddSetting<GameSettings>(desc_1420b0110);
    atexit(dtor_14177bff0);
}
