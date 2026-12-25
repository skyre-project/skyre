// name: Setting_fDefaultAvoidNodeCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4480 is the setting "fDefaultAvoidNodeCost:Pathfinding")
// sub_1400f3240: TLS tag scope around vtable call on sub_14019d780() result, then atexit(dtor_1417b6c40).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6c40(void);
extern "C" char DAT_1420d4480[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;
struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400f3240(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4480);
    }
    return crt_atexit(dtor_1417b6c40);
}
