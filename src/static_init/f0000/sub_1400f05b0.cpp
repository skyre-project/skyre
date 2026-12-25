// name: Setting_fGamepadCursorSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d30e8 is the setting "fGamepadCursorSpeed:Interface")
// sub_1400f05b0: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d30e8 under alloc-tag scope 0x66, then atexit(dtor_1417b5950).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d30e8[];
extern "C" void __cdecl dtor_1417b5950();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_1400f05b0() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420d30e8);
    }
    atexit(dtor_1417b5950);
}
