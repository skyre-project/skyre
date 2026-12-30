// name: GHashSetBase<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF> >::setRawCapacity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733, 1 matched callees agree; declared void GHashSetBase<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF> >::setRawCapacity(void *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow/rebuild a 0x30-stride hash table: allocate new table, migrate live entries, free old.
#include "types/Struct_140d12070.h"
#include "types/Struct_140d120c0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d14ee0_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14ee0_unk00_b {
    unsigned char _pad_0[0x18];
    long long name;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d12070_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d12070_unk00 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d14ee0_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d14ee0_unk00 {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    long long name;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d14ee0_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14ee0_x18 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d14ee0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14ee0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14ee0_v12) == 0x14, "Struct_140d14ee0_v12 layout");
}

struct Obj;

extern "C" void* GHashSetBase_Clear(void* tableRef);  // 140d120c0
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void GHashSetBase_GHashNode_GASString_GASMember_add(void** out, void* pmemAddr, void* p, unsigned long long);  // 140d105d0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d14ee0(Struct_140d12070* self /* src: GUESS (medium) */, long long pmemAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    if (!newSize)
        return GHashSetBase_Clear(self);

    long long remaining;
    if (newSize >= 8) {
        float logInput = (float)(long long)(newSize - 1);
        if ((long long)(newSize - 1) < 0)
            logInput = logInput + 1.8446744e19f;
        float l = crt_logf(logInput);
        remaining = (long long)1 << (int)(l / 0.69314718f + 1.0f);
    } else {
        remaining = 8;
    }

    int tag = 0x143;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140d120c0* object = (Struct_140d120c0*)mm->vtbl->AllocAutoHeap_E(mm, (const void*)pmemAddr, 0x30 * remaining + 0x10, &tag);
    long long offset = 0;
    object->unk00 = 0;
    object->unk08 = remaining - 1;
    if (remaining) {
        long long stride = 0;
        do {
            stride += 6;
            ((long long*)object)[stride - 4] = 0xFFFFFFFFFFFFFFFEull;
            --remaining;
        } while (remaining);
    }
    if (self->table) {
        long long oldCount = ((Struct_140d12070_unk00*)self->table)->unk08 + 1;
        do {
            long long unk00 = self->table;
            if (((Struct_140d14ee0_unk00*)((char*)self->table + offset))->nextIndex != (long long)0xFFFFFFFFFFFFFFFEull) {
                GHashSetBase_GHashNode_GASString_GASMember_add((void**)&object, (void*)pmemAddr, (char*)self->table + offset + 0x18,
                                                               ((Struct_140d14ee0_x18*)(((Struct_140d14ee0_unk00_b*)((char*)unk00 + offset))->name))->hashValue);
                GASValue_dtor((char*)self->table + offset + 0x20);
                Struct_140d14ee0_v12* oldNode = (Struct_140d14ee0_v12*)((Struct_140d14ee0_unk00*)((char*)self->table + offset))->name;
                if ((oldNode->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)oldNode);
                ((Struct_140d14ee0_unk00*)((char*)self->table + offset))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            offset += 0x30;
            --oldCount;
        } while (oldCount);
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        mm2->vtbl->Free(mm2, (void*)self->table);
    }
    Struct_140d120c0* result = object;
    self->table = (long long)object;
    return result;
}
