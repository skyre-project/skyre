// name: GFxMovieDataDef::CreateMovieFileKey  // src: GUESS (confidence: medium) (makes the key record of a movie file from its name, time, opener, image creator and preprocess settings)
// sub_140d7ee50: allocate 0x38-byte refcounted record, fill fields from args (retain/release), hand to sub_140d06930, return a1.
#include "types/GMemoryHeap.h"
#include "types/BSScaleformFileOpener.h"
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7ee50_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7ee50_v {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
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
        *(void* volatile*)&v->unk00 = (void*)GRefCountImplCore_vftable;
        v->unk08 = 1;
        v->unk00 = DAT_141a2e210;
        GString_ctor_fc9d0(&v->unk10);
        v->unk18 = 0;
        v->unk28 = 0;
        v->unk30 = 0;
        BSFixedString_Set((unsigned long long*)&v->unk10, str);
        v->unk20 = resourceSize;
        if (fileOpener)
            RefCountImpl_AddRef(fileOpener);
        {
            void* t = v->unk18;
            if (t)
                RefCountImpl_Release(t);
        }
        v->unk18 = fileOpener;
        if (heapOwner)
            RefCountImpl_AddRef(heapOwner);
        {
            void* t = v->unk28;
            if (t)
                RefCountImpl_Release(t);
        }
        v->unk28 = heapOwner;
        if (cacheOwner)
            RefCountImpl_AddRef(cacheOwner);
        {
            void* t = v->unk30;
            if (t)
                RefCountImpl_Release(t);
        }
        v->unk30 = cacheOwner;
    } else {
        v = 0;
    }
    GFxResourceKey_ctor_06930(object, (long long*)DAT_1420cdd88, (unsigned long long)v);
    if (v)
        RefCountImpl_Release(v);
    return object;
}
