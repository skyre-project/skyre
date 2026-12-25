// name: Setting_fWeaponBashPCMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f28 is the setting "fWeaponBashPCMax")
// Static-initializer thunk (VA 0x140052ee0, 116 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420a5f28), then atexit(dtor_14176b8d0).
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14176b8d0();
extern "C" char DAT_1420a5f28[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_140052ee0() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(DAT_1420a5f28);
    }
    crt_atexit(dtor_14176b8d0);
}
