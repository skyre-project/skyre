// name: Setting_sAllItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad680 is the setting "sAllItems")
#include "types/SettingInit.h"
extern "C" char desc_1420ad680[];
extern "C" void dtor_14177c040();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c700() throw(...) {
    AddSetting<GameSettings>(desc_1420ad680);
    atexit(dtor_14177c040);
}
