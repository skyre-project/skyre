// name: Setting_fBowZoomStaminaRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bb0 is the setting "fBowZoomStaminaRegenDelay")
// Static-initializer thunk (VA 0x140056e70, 116 bytes): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->vfunc[1](&DAT_1420a8bb0), then atexit(dtor_14176e300).
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14176e300();
extern "C" char DAT_1420a8bb0[];

extern "C" __declspec(thread) unsigned int tls_alloc_tag;

struct TagScope {
    unsigned int saved;
    TagScope() : saved(tls_alloc_tag) { tls_alloc_tag = 0x66; }
    ~TagScope() { tls_alloc_tag = saved; }
};


extern "C" void sub_140056e70() {
    {
        TagScope guard;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Add(DAT_1420a8bb0);
    }
    crt_atexit(dtor_14176e300);
}
