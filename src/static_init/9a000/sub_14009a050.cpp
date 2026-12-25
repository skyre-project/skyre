// name: Setting_bUseSaveGameHistory_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5408 is the setting "bUseSaveGameHistory:SaveGame")
// sub_14009a050: sets TLS tag 0x66 around a vtable call on sub_14019d780's result, restores it, then atexit(dtor_1417936d0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417936d0(void);
extern "C" char DAT_1420b5408[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(&core1_tlsAllocTag), old(*p) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009a050(void) {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420b5408);
    }
    return crt_atexit(dtor_1417936d0);
}
