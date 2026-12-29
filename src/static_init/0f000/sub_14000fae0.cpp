// name: InitStaticGlobals_0F000  // src: GUESS (confidence: medium) (constructs two globals in place, then registers one atexit teardown; static-init folder)
// Static-initializer thunk: constructs two globals in place, then schedules their
// combined teardown with atexit. Nested try/catch(...) models the two unwind states.
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a3d88[];
extern "C" char g_obj_1421a3d98[];
extern "C" void BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void __cdecl DestroyParticleArrayExcludeList();  // 141741600

extern "C" void sub_14000fae0()
{
    try {
        BSTArrayHeapAllocator_ctor(g_obj_1421a3d88);
        try {
            BSTArrayBase_ctor(g_obj_1421a3d98);
        } catch (...) {
            DestroyParticleArrayExcludeList();   // exception path (approximate: full teardown thunk)
            throw;
        }
    } catch (...) {
        DestroyParticleArrayExcludeList();
        throw;
    }
    atexit(DestroyParticleArrayExcludeList);
}
