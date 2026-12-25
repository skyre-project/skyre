// name: Setting_fPickupWeaponRangedMeleeDPSRatioThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4788 is the setting "fPickupWeaponRangedMeleeDPSRatioThreshold")
// Static-initializer thunk (VA 0x14004e8e0, 116 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420a4788), then atexit(dtor_141768d10).
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141768d10();
extern "C" char DAT_1420a4788[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_14004e8e0() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(DAT_1420a4788);
    }
    crt_atexit(dtor_141768d10);
}
