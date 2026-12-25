// name: Setting_fLowestDynamicHeightRatio_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0448 is the setting "fLowestDynamicHeightRatio:Display")
// sub_1400ea070: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d0448 under alloc-tag scope 0x66, then atexit(dtor_1417b32a0).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d0448[];
extern "C" void __cdecl dtor_1417b32a0();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_1400ea070() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420d0448);
    }
    atexit(dtor_1417b32a0);
}
