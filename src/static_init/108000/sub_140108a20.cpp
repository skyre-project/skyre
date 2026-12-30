// name: InitStaticTablesAndRegisterAtexit  // src: GUESS (confidence: low) (runs two global ctors, registers a 32-element array allocator, then calls atexit on a cleanup routin)
// sub_140108a20: init two globals via sub_140ce0cb0/sub_140ce0970, register array allocator via sub_140ce09f0, then atexit(sub_1417c6480).
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417c6480(void);
extern "C" char DAT_143486940[];
extern "C" char DAT_143486950[];
extern "C" char DAT_1417e16e8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140108a20() {
    try {
        BSTArrayHeapAllocator_ctor(g_ReleaseStaticHolders_data);
        BSTArrayBase_ctor(g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2);
        void* allocFunctor[2];
        allocFunctor[0] = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = (void*)g_ReleaseStaticHolders_data;
        BSTArrayBase_InitialReserve((void*)g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2, (void***)&allocFunctor[0], 0x20, 8);
        return crt_atexit(sub_1417c6480);
    } catch (...) {
        throw;
    }
}
