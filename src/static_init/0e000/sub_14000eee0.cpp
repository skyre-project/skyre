// name: StaticInit_0e000_RegisterGlobals  // src: GUESS (confidence: medium) (constructs two globals in place with nested try/catch, then registers one atexit teardown)
// Static-initializer thunk: constructs two globals in place, then schedules their
// combined teardown with atexit. Nested try/catch(...) models the two unwind states.
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a37e8[];
extern "C" char g_obj_1421a37f8[];
extern "C" void BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void __cdecl DestroyFileArrayRegistry();  // 141740e30

extern "C" void sub_14000eee0()
{
    try {
        BSTArrayHeapAllocator_ctor(g_obj_1421a37e8);
        try {
            BSTArrayBase_ctor(g_obj_1421a37f8);
        } catch (...) {
            DestroyFileArrayRegistry();   // exception path (approximate: full teardown thunk)
            throw;
        }
    } catch (...) {
        DestroyFileArrayRegistry();
        throw;
    }
    atexit(DestroyFileArrayRegistry);
}
