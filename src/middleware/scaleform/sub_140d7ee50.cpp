// name: GFxMovieDataDef::CreateMovieFileKey  // src: GUESS (confidence: medium) (makes the key record of a movie file from its name, time, opener, image creator and preprocess settings)
// sub_140d7ee50: allocate 0x38-byte refcounted record, fill fields from args (retain/release), hand to sub_140d06930, return a1.
#include "types/GMemoryHeap.h"
#include "types/BSScaleformFileOpener.h"
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7ee50_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7ee50_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char fileName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* fileOpener;                        // 18  src: GUESS (low)
    unsigned long long resourceSize;           // 20  src: GUESS (low)
    void* heapOwner;                        // 28  src: GUESS (low)
    void* cacheOwner;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7ee50_v) == 0x38, "Struct_140d7ee50_v layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2e210[];
extern "C" char DAT_1420cdd88[];
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930

extern "C" unsigned long long* sub_140d7ee50(unsigned long long* object /* src: GUESS (low) */, const char* str /* src: GUESS (medium) */, unsigned long long resourceSize /* src: GUESS (low) */, BSScaleformFileOpener* fileOpener, void* heapOwner /* src: GUESS (low) */, void* cacheOwner /* src: GUESS (low) */) {
    Struct_140d7ee50_v* v;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    v = (Struct_140d7ee50_v*)obj->vtbl->Alloc_A(obj, 0x38, 0);
    if (v) {
        *(void* volatile*)&v->vtbl = (void*)GRefCountImplCore_vftable;
        v->refCount = 1;
        v->vtbl = DAT_141a2e210;
        GString_ctor_fc9d0(&v->fileName);
        v->fileOpener = 0;
        v->heapOwner = 0;
        v->cacheOwner = 0;
        BSFixedString_Set((unsigned long long*)&v->fileName, str);
        v->resourceSize = resourceSize;
        if (fileOpener)
            RefCountImpl_AddRef(fileOpener);
        {
            void* t = v->fileOpener;
            if (t)
                RefCountImpl_Release(t);
        }
        v->fileOpener = fileOpener;
        if (heapOwner)
            RefCountImpl_AddRef(heapOwner);
        {
            void* t = v->heapOwner;
            if (t)
                RefCountImpl_Release(t);
        }
        v->heapOwner = heapOwner;
        if (cacheOwner)
            RefCountImpl_AddRef(cacheOwner);
        {
            void* t = v->cacheOwner;
            if (t)
                RefCountImpl_Release(t);
        }
        v->cacheOwner = cacheOwner;
    } else {
        v = 0;
    }
    GFxResourceKey_ctor_06930(object, (long long*)DAT_1420cdd88, (unsigned long long)v);
    if (v)
        RefCountImpl_Release(v);
    return object;
}
