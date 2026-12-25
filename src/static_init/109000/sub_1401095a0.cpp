// name: Setting_fFirstSliceDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9468 is the setting "fFirstSliceDistance:Display")
// sub_1401095a0: registry static-init thunk; sets TLS tag 0x66 around a virtual registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c6b40(void);
extern "C" char DAT_1420d9468[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) { old = g_tlsTag; g_tlsTag = v; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1401095a0() {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(Setting_fFirstSliceDistance_Display);
    }
    return crt_atexit(dtor_1417c6b40);
}
