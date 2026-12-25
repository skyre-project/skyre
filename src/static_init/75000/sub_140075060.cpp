// name: Setting_sMoveMarkerQuestion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd08 is the setting "sMoveMarkerQuestion")
// Static-initializer thunk (VA 0x140075060, 106 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420acd08), then atexit(dtor_141782260).
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141782260();
extern "C" char DAT_1420acd08[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_140075060() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(DAT_1420acd08);
    }
    crt_atexit(dtor_141782260);
}
