// name: Setting_fSplitOverlap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94e0 is the setting "fSplitOverlap:Display")
// sub_140109720: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d94e0 under alloc-tag scope 0x66, then atexit(dtor_1417c6c30).
#include "global_names.h"  // global names
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d94e0[];
extern "C" void __cdecl dtor_1417c6c30();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_140109720() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(Setting_fSplitOverlap_Display);
    }
    atexit(dtor_1417c6c30);
}
