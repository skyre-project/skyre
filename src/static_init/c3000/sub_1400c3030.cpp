// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1400c3030 (SkyrimSE.exe 1.7.104.0, 162 bytes): compiler-generated static-initializer thunk for a
// handler object: constructs a BSTArray allocator pair (0x1420bc6a0 / 0x1420bc6b0), initialises the second from the
// first via sub_140ce0c10 with a stack allocator-functor, then installs the handler vftable in the global
// at 0x1420bc698, calls its init sub_14073e420, and atexit()s the destructor stub.
// Each of the three array calls is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOPs.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* arr);
void BSTArrayBase_ctor(void* holder);
void BSTArrayBase_SetAllocSize(void* holder, void* functor, unsigned a, unsigned b, int c);
void WeaponAttack_RegisterSink(void* obj);
int  atexit(void (*)());
void dtor_1417accb0();
extern char DAT_1420bc6a0[];
extern char DAT_1420bc6b0[];
extern unsigned DAT_1420bc688;
extern unsigned DAT_1420bc6a8;
extern const char vtbl_1417e16e8[];                              // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern const char vtbl_1417e1408[];                              // BSTArrayBase::IAllocatorFunctor
extern const char vtbl_1419880b8[];                                 // handler vftable
extern const void* DAT_1420bc698;
}
struct Functor { const void* vptr; void* arr; };

extern "C" void sub_1400c3030() {
    try { BSTArrayHeapAllocator_ctor(g_FavoriteWeaponHandler_StaticInit_data); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_Journal_StatsTab_LoadGame_BSTArrayBase); } catch (...) { throw; }
    {
        Functor f;
        f.vptr = vtbl_1417e16e8;
        f.arr = g_FavoriteWeaponHandler_StaticInit_data;
        try { BSTArrayBase_SetAllocSize(g_Journal_StatsTab_LoadGame_BSTArrayBase, &f, g_Setting_iFavoriteItemQueueSize_Interface_Init_c3030_int, DAT_1420bc688, 8); } catch (...) { throw; }
        f.vptr = vtbl_1417e1408;
        g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event = vtbl_1419880b8;
        WeaponAttack_RegisterSink(&g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event);
    }
    atexit(dtor_1417accb0);
}
