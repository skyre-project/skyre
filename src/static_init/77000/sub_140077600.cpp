// name: Setting_sPickpocketFail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad650 is the setting "sPickpocketFail")
// Static-initializer thunk (VA 0x140077600, 106 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420ad650), then atexit(dtor_141783d40).
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141783d40();
extern "C" char DAT_1420ad650[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_140077600() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(Setting_sPickpocketFail);
    }
    crt_atexit(dtor_141783d40);
}
