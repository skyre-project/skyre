// name: Setting_iMessIntactLimbDismemberChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bd0 is the setting "iMessIntactLimbDismemberChance")
// Initializes the global GameSettingCollection setting object, runs its virtual init, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6bd0;

extern "C" void sub_14176d220() {
    try {
        DAT_1420a6bd0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6bd0);
        Setting_dtor_c2320((void*)&DAT_1420a6bd0);
    } catch (...) {
        throw;
    }
}
