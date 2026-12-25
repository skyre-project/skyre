// name: CreateMenuMovieObject  // src: GUESS (confidence: low) (allocates 0x50 object, sets vtable, calls LoadMovie into +0x10, returns it)
#include "types/BSScaleformManager.h"
#include "types/GMemoryHeap.h"
#include "types/IMenu.h"
#include "types/TweenMenu.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScaleformManager;

extern "C" char DAT_143275ae0[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_1419818b8[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141981900[];

extern "C" char* BSTArrayBase_ctor(void* sub /* src: GUESS (low) (sub-object at +0x40) */);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* objs /* src: GUESS (medium) (object pointer array) */, unsigned int count /* src: GUESS (medium) (array length, passed as 3) */, unsigned int flags /* src: GUESS (low) (passed as 0x10) */);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* sub /* src: GUESS (low) (sub-object at +0x30) */);  // 140ce0cb0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TlsTagScope {
    unsigned old;  // src: GUESS (medium) (saved previous TLS tag)
    TlsTagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TlsTagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" TweenMenu* sub_140989000() {
    TlsTagScope tag;  // src: GUESS (medium) (RAII scope that sets the TLS alloc tag)
    char* memoryManager = *(char**)GMemory_pGlobalHeap;  // src: GUESS (medium) (global manager loaded from DAT_143275ae0)
    TweenMenu* movie = (TweenMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)memoryManager)->Alloc_A)(memoryManager, 0x50, 0);  // src: GUESS (medium) (0x50-byte object returned to caller)
    if (movie) {
        movie->Construct();  // src: GUESS (low)
        *(void**)movie = TweenMenu_vftable;
        char* subResult = BSTArrayHeapAllocator_ctor(&movie->perkData);  // src: GUESS (low) (result unused)
        (void)subResult;
        BSTArrayBase_ctor(&movie->perkData.size);  // src: GUESS (low)
        void* args[2];  // src: GUESS (medium) (pair of pointers passed as obj array)
        args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        args[1] = &movie->perkData;
        BSTArrayBase_InitialReserve(&movie->perkData.size, args, 3, 0x10);  // src: GUESS (low)
        args[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        *(void**)&movie->storedKeyRepeatShort = 0;
        movie->menuFlags = 0xcc01;
        // Loads a movie (BSScaleformManager::LoadMovie) into movie's slot at +0x10.
        BSScaleformManager_pInstance->LoadMovie(movie, &movie->uiMovie, str_TweenMenu, 2, 0.0f);
        movie->inputContext = 1;
        movie->depthPriority = 0;
        return movie;  // src: GUESS (low)
    }
    return nullptr;
}
