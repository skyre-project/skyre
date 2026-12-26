// name: Setting_iObjectivesWaitTime_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bacc8 is the setting "iObjectivesWaitTime:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bacc8[];
extern "C" void dtor_1417a6970();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b8270() throw(...) {
    AddSetting<GameSettings>(desc_1420bacc8);
    atexit(dtor_1417a6970);
}
