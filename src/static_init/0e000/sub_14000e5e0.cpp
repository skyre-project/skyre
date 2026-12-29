// name: StaticInit_BSTArray_1421a3760  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417407a0 for exit; used by ParsePreloadedMasterList sub_1401d06a0)
// Static-initializer thunk: constructs two globals in place, then schedules their
// combined teardown with atexit. Nested try/catch(...) models the two unwind states.
extern "C" int atexit(void (__cdecl *)(void));

extern "C" char g_obj_1421a3760[];
extern "C" char g_obj_1421a3770[];
extern "C" void BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void __cdecl DestroyPreloadedMasterList();  // 1417407a0

extern "C" void sub_14000e5e0()
{
    try {
        BSTArrayHeapAllocator_ctor(g_obj_1421a3760);
        try {
            BSTArrayBase_ctor(g_obj_1421a3770);
        } catch (...) {
            DestroyPreloadedMasterList();   // exception path (approximate: full teardown thunk)
            throw;
        }
    } catch (...) {
        DestroyPreloadedMasterList();
        throw;
    }
    atexit(DestroyPreloadedMasterList);
}
