// name: GFxAmpMemItem::Merge  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.693, 2 matched callees agree; declared bool GFxAmpMemItem::Merge(GFxAmpMemItem const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5bc70: recursive tree-node merge (name compare, counter/flag accumulate, child adopt/recurse)
#include "types/GString__DataDesc.h"
#include "types/GFxAmpMemItem.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5bc70_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5bc70_i {
    unsigned char _pad_0[0x20];
    int itemId;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e5bc70_p1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5bc70_p1_2 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5bc70_p1_2) == 0x40, "Struct_140e5bc70_p1_2 layout");
}

namespace {
// Struct_140e5bc70_p1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5bc70_p1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    char unk1C;                         // 1C
    unsigned char _pad_1D[0x13];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e5bc70_p1) == 0x40, "Struct_140e5bc70_p1 layout");
}

namespace {
// Struct_140e5bc70_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5bc70_p2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    char unk1C;                         // 1C
    unsigned char _pad_1D[0x13];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e5bc70_p2) == 0x40, "Struct_140e5bc70_p2 layout");
}

namespace {
// Struct_140e5bc70_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5bc70_v13 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int byteCount;                          // 18  src: GUESS (medium)
    short hasByteCount;                        // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    int itemId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long children;           // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
    unsigned long long childCapacity;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5bc70_v13) == 0x48, "Struct_140e5bc70_v13 layout");
}
extern "C" void GFxAmpMemItem_assign(void* dst, void* src);  // 140e582b0
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTArrayBase_Resize_5fbb0(void* dst, void* src, unsigned long long n);  // 140e5fbb0
extern "C" char sub_140e5bc70(GFxAmpMemItem* self, GFxAmpMemItem* other);
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fa38[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e5bc70(GFxAmpMemItem* self, GFxAmpMemItem* other) {
    GFxAmpMemItem* dest = self;
    GFxAmpMemItem* source = other;
    char hasValue = dest->HasValue;
    if (hasValue || (*(unsigned long long*)((*(unsigned long long*)&dest->Name) & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) != 0 || (((Struct_140e5bc70_p1_2*)dest)->childCount)) {
        unsigned long long r8 = ((*(unsigned long long*)&dest->Name) & ~3ULL) + 0xC;
        unsigned char* rax = (unsigned char*)((GString__DataDesc*)((*(unsigned long long*)&source->Name) & ~3ULL))->Data;
        r8 -= (unsigned long long)rax;
        int charB, difference;
        do {
            charB = rax[r8];
            difference = *rax - charB;
            if (difference) break;
            ++rax;
        } while (charB);
        if (difference) {
            return 0;
        }
        *(int*)&dest->Value += (int)source->Value;
        bool eitherHasValue = hasValue || source->HasValue;
        dest->HasValue = eitherHasValue;
        for (unsigned long long i = 0; i < (((Struct_140e5bc70_p1_2*)source)->childCount); ++i) {
            unsigned long long j = 0;
            if ((((Struct_140e5bc70_p1_2*)dest)->childCount)) {
                while (!sub_140e5bc70((GFxAmpMemItem*)(*(void**)((void**)(*(void**)&dest->Children) + j)), (GFxAmpMemItem*)(*(void**)((void**)(*(void**)&source->Children) + i)))) {
                    if (++j >= (((Struct_140e5bc70_p1_2*)dest)->childCount)) goto L18;
                }
                goto NEXT;
            }
        L18: {
            int statId = 2;
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            Struct_140e5bc70_v13* object = (Struct_140e5bc70_v13*)mm->vtbl->AllocAutoHeap_E(mm, self, 0x48, &statId);
            if (object) {
                int unk20 = ((Struct_140e5bc70_i*)(((void**)(*(void**)&source->Children))[i]))->itemId;
                object->vtbl = GRefCountImplCore_vftable;
                object->refCount = 1;
                object->vtbl = FunctionTable_BSScaleform_GFxObjectArray_dtor;
                GStringLH_ctor_fd1b0(&object->name);
                object->byteCount = 0;
                object->hasByteCount = 0;
                object->itemId = unk20;
                object->unk28 = 0;
                object->children = 0;
                object->childCount = 0;
                object->childCapacity = 0;
            } else {
                object = 0;
            }
            GFxAmpMemItem_assign(object, ((void**)(*(void**)&source->Children))[i]);
            BSTArrayBase_Resize_5fbb0(&(*(void**)&dest->Children), &(*(void**)&dest->Children), (((Struct_140e5bc70_p1_2*)dest)->childCount) + 1);
            void** childrenEnd = (void**)(*(void**)&dest->Children) + (((Struct_140e5bc70_p1_2*)dest)->childCount);
            if (object) RefCountImpl_AddRef(object);
            childrenEnd[-1] = object;
            if (object) RefCountImpl_Release(object);
        }
        NEXT:;
        }
        return 1;
    } else {
        GFxAmpMemItem_assign(self, other);
        return 1;
    }
}
