// name: Setting_fIndBias_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b18 is the setting "fIndBias:Display")
// sub_140106340: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d8b18 under alloc-tag scope 0x66, then atexit(dtor_1417c50b0).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d8b18[];
extern "C" void __cdecl dtor_1417c50b0();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_140106340() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420d8b18);
    }
    atexit(dtor_1417c50b0);
}
