// name: GFxDrawTextManager_Impl_Construct  // src: GUESS (confidence: low) (sets up the text manager's fields and allocates the 0x100-byte GFxAmpViewStats that it keeps)
// sub_1411805c0: zero-init a text/font object at a1, call init helpers, fetch a factory object, store results.
#include "types/GMemoryHeap.h"
#include "types/Struct_14117f8a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411805c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411805c0_self {
    unsigned char _pad_0[0x30];
    unsigned char displayContext[0x304];         // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk334[0x14];         // 334  src: SHAPE (embedded object: address only)
    unsigned char fontName[0xC];          // 348  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk354[0x8];          // 354  src: SHAPE (embedded object: address only)
    unsigned char unk35C[0x4];          // 35C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411805c0_self) == 0x360, "Struct_1411805c0_self layout");
}

namespace {
// Struct_1411805c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411805c0_p {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411805c0_p) == 0x8, "Struct_1411805c0_p layout");
}
extern "C" void GFxDisplayContext_ctor_ef8c0(void* self);  // 140def8c0
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void* GFxAmpViewStats_ctor(void* p);  // 140de70a0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1411805c0(Struct_14117f8a0* ampInfo /* src: GUESS (low) */) {
    Struct_14117f8a0* self = ampInfo;
    void* viewStats = 0;
    self->stateBag = 0;
    self->movieDefinition = 0;
    self->textAllocator = 0;
    self->fontManager = 0;
    self->fontManagerStates = 0;
    self->weakLibrary = 0;
    GFxDisplayContext_ctor_ef8c0(((Struct_1411805c0_self*)self)->displayContext);
    self->viewStats = 0;
    GString_ctor_fc9d0(((Struct_1411805c0_self*)self)->fontName);
    unsigned int t;
    Struct_1411805c0_p* p = (Struct_1411805c0_p*)&t;
    ((unsigned char*)p)[0] = 0;
    *(unsigned short*)p->unk01 = 0;
    ((unsigned char*)p)[3] = 0xff;
    self->unk330 = t;
    *(unsigned long long*)((Struct_1411805c0_self*)self)->unk334 = 0;
    self->unk33C = 0;
    self->unk340 = 0x41400000;
    BSFixedString_Set((unsigned long long*)((Struct_1411805c0_self*)self)->fontName, "Times New Roman");
    self->unk350 = 0x100;
    self->unk352 = 1;
    *(unsigned long long*)((Struct_1411805c0_self*)self)->unk354 = 0;
    *(unsigned long long*)((Struct_1411805c0_self*)self)->unk35C = 0;
    self->unk368 = 0;
    self->displayFlags = 0;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    void* r = obj->vtbl->Alloc_A(obj, 0x100, 0);
    if (r)
        viewStats = GFxAmpViewStats_ctor(r);
    void* oldStats = self->viewStats;
    if (oldStats)
        RefCountImpl_Release(oldStats);
    self->viewStats = viewStats;
    self->unk110 = viewStats;
    return ampInfo;
}
