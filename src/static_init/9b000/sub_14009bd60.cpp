// name: Setting_bInvalidateOlderFiles_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6068 is the setting "bInvalidateOlderFiles:Archive")
// sub_14009bd60: TLS-tagged call on sub_14019d780 result vtbl+8, then atexit(dtor_1417951a0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420b6068[];
extern "C" void dtor_1417951a0(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;
struct TagScope {
    unsigned saved;
    TagScope() : saved(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_14009bd60() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b6068);
    }
    return crt_atexit(dtor_1417951a0);
}
