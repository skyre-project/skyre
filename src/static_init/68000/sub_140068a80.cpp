// name: Setting_fShockCoreColorB_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab610 is the setting "fShockCoreColorB")
#include "types/SettingInit.h"
extern "C" char desc_1420ab610[];
extern "C" void dtor_141779840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068a80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab610);
    atexit(dtor_141779840);
}
