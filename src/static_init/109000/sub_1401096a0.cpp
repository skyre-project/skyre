// name: Setting_fShadowDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9450 is the setting "fShadowDistance:Display")
// sub_1401096a0: static-init thunk: registry singleton (sub_1401b5310) registers vtable DAT_1420d9450 under alloc-tag scope 0x66, then atexit(dtor_1417c6be0).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1420d9450[];
extern "C" void __cdecl dtor_1417c6be0();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_1401096a0() {
    {
        TagScope g;
        SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_1420d9450);
    }
    atexit(dtor_1417c6be0);
}
