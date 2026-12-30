// name: GFxAmpFuncTreeItem::Read  // src: GUESS (confidence: medium) (reads a function tree node with its numbers and, by itself again, its children)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5c8f0: read record header fields + array of child records from stream (a2), recursing per element.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5c8f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5c8f0_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c8f0_self) == 0x40, "Struct_140e5c8f0_self layout");
}

namespace {
// Struct_140e5c8f0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5c8f0_v16 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long children;           // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
    unsigned long long childCapacity;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c8f0_v16) == 0x48, "Struct_140e5c8f0_v16 layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3b338[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* self, void* pheapAddr, unsigned long long newSize);  // 140deb630
extern "C" void sub_140e5c8f0(void*, void**, unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5c8f0(void* item /* src: GUESS (medium) */, void** stream /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    Struct_140e5c8f0_self* self = (Struct_140e5c8f0_self*)item;
    unsigned long long unk10 = 0;
    (*(void (**)(void*, void*, int))((char*)*stream + 0x50))(stream, &unk10, 8);
    self->unk10 = unk10;

    unsigned long long unk18 = 0;
    (*(void (**)(void*, void*, int))((char*)*stream + 0x50))(stream, &unk18, 8);
    self->unk18 = unk18;

    unsigned long long unk20 = 0;
    (*(void (**)(void*, void*, int))((char*)*stream + 0x50))(stream, &unk20, 8);
    self->unk20 = unk20;

    unsigned int unk28 = 0;
    (*(void (**)(void*, void*, int))((char*)*stream + 0x50))(stream, &unk28, 4);
    self->unk28 = unk28;

    unsigned int newSize = 0;
    (*(void (**)(void*, void*, int))((char*)*stream + 0x50))(stream, &newSize, 4);
    unsigned long long copy = newSize;
    unsigned long long unk38 = self->childCount;
    GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&self->children, &self->children, newSize);
    if (copy > unk38) {
        unsigned long long newChildCount = copy - unk38;
        if (newChildCount) {
            unsigned long long* q = (unsigned long long*)(self->children) + unk38;
            for (unsigned long long k = 0; k < newChildCount; ++k)
                q[k] = 0;
        }
    }

    for (unsigned long long i = 0; i < self->childCount; ++i) {
        int statId = 2;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        Struct_140e5c8f0_v16* object = (Struct_140e5c8f0_v16*)mm->vtbl->AllocAutoHeap_E(mm, item, 0x48, &statId);
        if (object) {
            object->refCount = 0;
            object->unk10 = 0;
            object->unk18 = 0;
            object->unk20 = 0;
            object->unk28 = 0;
            object->children = 0;
            object->childCount = 0;
            object->childCapacity = 0;
            object->vtbl = GRefCountImplCore_vftable;
            *(unsigned int*)&object->refCount = 1;
            object->vtbl = DAT_141a3b338;
            object->children = 0;
            object->childCount = 0;
            object->childCapacity = 0;
        } else {
            object = 0;
        }
        char* base = (char*)self->children;
        void* old = ((void**)base)[i];
        void** slot = &((void**)base)[i];
        if (old)
            RefCountImpl_Release(old);
        *slot = object;
        sub_140e5c8f0(((void**)(self->children))[i], stream, version);
    }
}
