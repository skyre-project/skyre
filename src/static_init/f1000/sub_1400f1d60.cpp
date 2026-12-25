// name: Setting_fPathManagerDebugInfoWindow_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4078 is the setting "fPathManagerDebugInfoWindow:Pathfinding")
// sub_1400f1d60: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d4078 under alloc-tag scope 0x66, then atexit(dtor_1417b62d0).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d4078[];
extern "C" void __cdecl dtor_1417b62d0();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_1400f1d60() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420d4078);
    }
    atexit(dtor_1417b62d0);
}
