// name: Setting_iShockSegmentsPerBolt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab670 is the setting "iShockSegmentsPerBolt")
#include "types/SettingInit.h"
extern "C" char desc_1420ab670[];
extern "C" void dtor_14177a330();
extern "C" int atexit(void (*)());

extern "C" void sub_140069b40() throw(...) {
    AddSetting<GameSettings>(desc_1420ab670);
    atexit(dtor_14177a330);
}
