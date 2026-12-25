// name: Setting_fNavmeshBoundsActorRadiusMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4988 is the setting "fNavmeshBoundsActorRadiusMultiplier:Pathfinding")
// sub_1400f4ff0: static-init thunk: registry singleton (sub_14019d780) registers vtable DAT_1420d4988 under alloc-tag scope 0x66, then atexit(dtor_1417b7650).
extern "C" int atexit(void (__cdecl *)(void));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Registry { virtual void v0(); virtual void Register(const void* vtbl); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1420d4988[];
extern "C" void __cdecl dtor_1417b7650();
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void sub_1400f4ff0() {
    {
        TagScope g;
        SettingT_INISettingCollection_InitCollection()->Register(DAT_1420d4988);
    }
    atexit(dtor_1417b7650);
}
