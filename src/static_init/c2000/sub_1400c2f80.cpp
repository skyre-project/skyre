// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1400c2f80 (SkyrimSE.exe 1.7.104.0, 162 bytes): compiler-generated static-initializer thunk for a
// handler object: constructs a BSTArray allocator pair (0x1420bc6c0 / 0x1420bc6d0), initialises the second from the
// first via sub_140ce0c10 with a stack allocator-functor, then installs the handler vftable in the global
// at 0x1420bc6b8, calls its init sub_1407ad3d0, and atexit()s the destructor stub.
// Each of the three array calls is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOPs.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* arr);
void BSTArrayBase_ctor(void* holder);
void BSTArrayBase_SetAllocSize(void* holder, void* functor, unsigned a, unsigned b, int c);
void SpellAttack_RegisterSink(void* obj);
int  atexit(void (*)());
void dtor_1417acc30();
extern char DAT_1420bc6c0[];
extern char DAT_1420bc6d0[];
extern unsigned DAT_1420bc688;
extern unsigned DAT_1420bc6c8;
extern const char vtbl_1417e16e8[];                              // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern const char vtbl_1417e1408[];                              // BSTArrayBase::IAllocatorFunctor
extern const char vtbl_141988100[];                                 // handler vftable
extern const void* DAT_1420bc6b8;
}
struct Functor { const void* vptr; void* arr; };

extern "C" void sub_1400c2f80() {
    try { BSTArrayHeapAllocator_ctor(g_FavoriteSpellHandler_StaticInit_data); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_Journal_StatsTab_LoadGame_BSTArrayBase_2); } catch (...) { throw; }
    {
        Functor f;
        f.vptr = vtbl_1417e16e8;
        f.arr = g_FavoriteSpellHandler_StaticInit_data;
        try { BSTArrayBase_SetAllocSize(g_Journal_StatsTab_LoadGame_BSTArrayBase_2, &f, g_Setting_iFavoriteItemQueueSize_Interface_Init_c2f80_int, DAT_1420bc688, 8); } catch (...) { throw; }
        f.vptr = vtbl_1417e1408;
        g_FavoriteItemHandler_MagicItem_SpellAttack_Event = vtbl_141988100;
        SpellAttack_RegisterSink(&g_FavoriteItemHandler_MagicItem_SpellAttack_Event);
    }
    atexit(dtor_1417acc30);
}
