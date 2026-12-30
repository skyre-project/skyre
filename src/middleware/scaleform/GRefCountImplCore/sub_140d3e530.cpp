// name: GFxLoadXMLTask::GFxLoadXMLTask  // src: GUESS (confidence: high) (constructor: sets the vtables of GFxTask and then GFxLoadXMLTask (141a2ad88) and stores the arguments)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3e530: GRefCountImplCore-derived object init (vptr chain, add-ref a2, copy a5+0x20 with add-ref, release a5)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d3e530_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxLoadXMLTask at the same offsets
struct Struct_140d3e530_a1 {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned int RefCount;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int ThisTaskId;                 // 10
    unsigned int CurrentState;                 // 14
    void* pLoadStates;                        // 18
    unsigned long long Level0Path;           // 20
    unsigned long long Url;           // 28
    void* pXMLLoader;                        // 30
    unsigned int Done;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d3e530_a1) == 0x40, "Struct_140d3e530_a1 layout");
}

namespace {
// Struct_140d3e530_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3e530_a5 {
    unsigned char _pad_0[0x20];
    void* xmlLoader;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3e530_a5) == 0x28, "Struct_140d3e530_a5 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2ad88[];

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" char* sub_140d3e530(Struct_140d3e530_a1* self, char* pls /* src: GUESS (medium) */, unsigned long long* level0Path /* src: GUESS (medium) */, unsigned long long* url /* src: GUESS (medium) */, Struct_140d3e530_a5* xmlholder /* src: GUESS (medium) */) {
    char* unk20;
    char* oldHolder;
    self->ThisTaskId = 0x20001;
    *(void* volatile*)&self->vtbl = GRefCountImplCore_vftable;
    *(void* volatile*)&self->vtbl = GFxTask_vftable;
    *(void* volatile*)&self->vtbl = DAT_141a2ad88;
    self->RefCount = 1;
    self->CurrentState = 0;
    if (pls)
        RefCountImpl_AddRef(pls);
    self->pLoadStates = pls;
    GString_ctor_fc640(&self->Level0Path, level0Path);
    GString_ctor_fc640(&self->Url, url);
    unk20 = (char*)xmlholder->xmlLoader;
    if (unk20) {
        RefCountImpl_AddRef(unk20);
        unk20 = (char*)xmlholder->xmlLoader;
    }
    self->pXMLLoader = unk20;
    self->Done = 0;
    oldHolder = (char*)xmlholder->xmlLoader;
    if (oldHolder)
        RefCountImpl_Release(oldHolder);
    GASValue_dtor((char*)xmlholder);
    return (char*)self;
}
