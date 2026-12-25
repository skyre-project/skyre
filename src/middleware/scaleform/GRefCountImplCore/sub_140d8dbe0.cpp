// name: GFxTextAllocator::GFxTextAllocator  // src: SCALEFORM_SDK (called from a matched function 0.925; declared GFxTextAllocator::GFxTextAllocator(GMemoryHeap *,unsigned char))
#include "types/GFxTextAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8dbe0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8dbe0_p_2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x4];
    unsigned int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x1];
    unsigned short unk7A;  // 7A
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d8dbe0_p_2) == 0x80, "Struct_140d8dbe0_p_2 layout");
}

namespace {
// Struct_140d8dbe0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8dbe0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x1];
    unsigned short unk7A;  // 7A
    unsigned char _pad_7C[0x4];
    unsigned char unk80;  // 80
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140d8dbe0_p) == 0x88, "Struct_140d8dbe0_p layout");
}
extern "C" void GFxValue_ctor_fcc30(void* self, void* arg);  // 140cfcc30
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2ac58[];

// Constructs an object at a1 with two embedded sub-objects and a byte flag from a3; returns a1.
extern "C" void* sub_140d8dbe0(GFxTextAllocator* self, GMemoryHeap* pheap, bool flags) {
    GFxTextAllocator* p = self;
    (*(void**)p) = GRefCountImplCore_vftable;
    p->RefCount = 1;
    (*(void**)p) = GFxTextAllocator_vftable;
    p->TextFormatStorage = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk18) = 0;
    p->TextFormatStorageCap = 0x64;
    (((Struct_140d8dbe0_p_2*)p)->unk24) = 0x64;
    p->NewParagraphId = 1;
    p->pHeap = pheap;
    (((Struct_140d8dbe0_p_2*)p)->unk38) = 1;
    GFxValue_ctor_fcc30(&(*(unsigned char(*)[16])((Struct_140d8dbe0_p_2*)p)->unk40), pheap);
    GFxValue_ctor_fcc30(&(*(unsigned char(*)[16])((Struct_140d8dbe0_p_2*)p)->unk50), pheap);
    (((Struct_140d8dbe0_p_2*)p)->unk60) = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk68) = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk74) = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk78) = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk7A) = 0;
    (((Struct_140d8dbe0_p_2*)p)->unk70) = 0xff000000u;
    p->Flags = flags;
    return self;
}
