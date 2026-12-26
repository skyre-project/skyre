// name: Setting_iDragonPatrolMarkerReference_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0428 is the setting "iDragonPatrolMarkerReference")
#include "types/SettingInit.h"
extern "C" char desc_1420a0428[];
extern "C" void dtor_141757330();
extern "C" int atexit(void (*)());

extern "C" void sub_140032900() throw(...) {
    AddSetting<GameSettings>(desc_1420a0428);
    atexit(dtor_141757330);
}
