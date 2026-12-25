// name: Setting_sJourneyman_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7a8 is the setting "sJourneyman")
// Static-initializer thunk (VA 0x140073070, 106 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420ae7a8), then atexit(dtor_141780b90).
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141780b90();
extern "C" char DAT_1420ae7a8[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_140073070() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(Setting_sJourneyman);
    }
    crt_atexit(dtor_141780b90);
}
