// name: GFxLoadStates::CloneForImport  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 1 matched callees agree; declared GFxLoadStates * GFxLoadStates::CloneForImport(void)const)
// sub_140df8880: clones a 0x98-byte Scaleform refcounted state container and its +0x10 sub-object
#include "types/GFxLoadStates.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3c2f8[];

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void* GFxMovieDefBindStates_ctor_f75d0(void* movieDefBindStates, void** sourceSlots);  // 140df75d0

namespace {

struct GPtr {
    char* p;
    __forceinline GPtr() : p(nullptr) {}
    __forceinline void Set(char* v) {
        if (v)
            RefCountImpl_AddRef(v);
        if (p)
            RefCountImpl_Release((RefObj*)p);
        p = v;
    }
};

struct Sub70 {
    void* p;
    __forceinline Sub70() {
        GString_ctor_fc9d0(this);
    }
};

struct StateObj {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    GPtr p10;
    GPtr p18;
    GPtr p20;
    GPtr p28;
    GPtr p30;
    GPtr p38;
    GPtr p40;
    GPtr p48;
    GPtr p50;
    GPtr p58;
    GPtr p60;
    GPtr p68;
    Sub70 sub70;
    uint8_t f78;
    uint8_t pad79[7];
    void* p80;
    void* p88;
    void* p90;

    static void* operator new(size_t sz) noexcept {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        return heap->vtbl->Alloc_A(heap, sz, 0);
    }

    __forceinline StateObj(char* sub, char* src) {
        vftable = vtbl_1418ef390;
        refCount = 1;
        vftable = vtbl_141a3c2f8;
        f78 = 0;
        p80 = nullptr;
        p88 = nullptr;
        p90 = nullptr;

        p10.Set(sub);
        p68.Set(*(char**)&((GFxLoadStates*)src)->pLoaderImpl);
        p18.Set(*(char**)&((GFxLoadStates*)src)->pLog);
        p28.Set(*(char**)&((GFxLoadStates*)src)->pProgressHandler);
        p30.Set(*(char**)&((GFxLoadStates*)src)->pTaskManager);
        p38.Set(*(char**)&((GFxLoadStates*)src)->pFontCacheManager);
        p20.Set(*(char**)&((GFxLoadStates*)src)->pParseControl);
        p60.Set(*(char**)&((GFxLoadStates*)src)->pWeakResourceLib);
        p48.Set(*(char**)&((GFxLoadStates*)src)->pJpegSupport);
        p50.Set(*(char**)&((GFxLoadStates*)src)->pZlibSupport);
        p58.Set(*(char**)&((GFxLoadStates*)src)->pPNGSupport);
        p40.Set(*(char**)&((GFxLoadStates*)src)->pRenderConfig);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxLoadStates* sub_140df8880(GFxLoadStates* loadStates /* src: GUESS (medium) */) {
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    void* mem = heap->vtbl->Alloc_A(heap, 0x58, 0);
    char* bindStatesObj = mem ? (char*)GFxMovieDefBindStates_ctor_f75d0(mem, (void**)loadStates->pBindStates) : nullptr;

    StateObj* stateWrapper = new StateObj(bindStatesObj, (char*)loadStates);

    if (bindStatesObj)
        RefCountImpl_Release((RefObj*)bindStatesObj);
    return (GFxLoadStates*)stateWrapper;
}
