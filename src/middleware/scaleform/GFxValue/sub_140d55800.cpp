// name: GHashSetBase<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF> >::setRawCapacity  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 1 matched callees agree; declared void GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF> >::setRawCapacity(void *,unsigned __int64))
// Table rebuild/clear: a3==0 releases all live 0x38-stride slots and frees the table; else reallocates to a power-of-two slot count, migrating live entries.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d55800_base_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d55800_base_b {
    unsigned char _pad_0[0x18];
    char* keyNode;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d55800_base: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d55800_base {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    void* keyNode;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d55800_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d55800_a1 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d55800_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d55800_x18 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d55800_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55800_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55800_o) == 0x14, "Struct_140d55800_o layout");
}

namespace {
// Struct_140d55800_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55800_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55800_result) == 0x10, "Struct_140d55800_result layout");
}

namespace {
// Struct_140d55800_newt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55800_newt {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55800_newt) == 0x18, "Struct_140d55800_newt layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GHashSetBase_add_3d120(void** dst, void* pmemAddr, void** slot, unsigned int tag);  // 140d3d120
extern "C" void GFxMovieRoot_InvokeAliasInfo_dtor(void* p);  // 140d40430
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d55800(void** tableSlot /* src: GUESS (medium) */, void* pmemAddr /* src: GUESS (medium) */, unsigned long long bucketCount /* src: GUESS (medium) */) {
    if (!bucketCount) {
        Struct_140d55800_result* result = (Struct_140d55800_result*)*tableSlot;
        if (result) {
            long long cnt = result->sizeMask + 1;
            unsigned long long off = 0;
            do {
                char* base = (char*)*tableSlot;
                if (((Struct_140d55800_base*)((char*)base + off))->nextInChain != 0xFFFFFFFFFFFFFFFEull) {
                    GFxMovieRoot_InvokeAliasInfo_dtor(base + off + 0x20);
                    Obj* o = *(Obj**)&((Struct_140d55800_base*)((char*)base + off))->keyNode;
                    if (--((Struct_140d55800_o*)o)->refCount == 0)
                        GASStringNode_ReleaseNode(o);
                    ((Struct_140d55800_base*)((char*)base + off))->nextInChain = 0xFFFFFFFFFFFFFFFEull;
                }
                off += 0x38;
                --cnt;
            } while (cnt);
            result = (Struct_140d55800_result*)((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableSlot);
            *tableSlot = 0;
        }
        return result;
    } else {
        long long n;
        if (bucketCount >= 8) {
            float rangeFloat = (float)(long long)(bucketCount - 1);
            if ((long long)(bucketCount - 1) < 0)
                rangeFloat = rangeFloat + 1.8446744e19f;
            n = 1LL << (int)((float)(crt_logf(rangeFloat) / 0.69314718f) + 1.0f);
        } else {
            n = 8;
        }
        int tag = 0x143;
        Struct_140d55800_newt* newt = (Struct_140d55800_newt*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pmemAddr, 0x38 * n + 0x10, &tag);
        newt->entryCount = 0;
        newt->sizeMask = n - 1;
        if (n) {
            long long c = n;
            char* p = (char*)&newt->entries;
            do {
                *(unsigned long long*)p = 0xFFFFFFFFFFFFFFFEull;
                p += 0x38;
                --c;
            } while (c);
        }
        if (*tableSlot) {
            long long cnt = ((Struct_140d55800_a1*)(*tableSlot))->sizeMask + 1;
            unsigned long long off = 0;
            do {
                char* base = (char*)*tableSlot;
                if (((Struct_140d55800_base*)((char*)base + off))->nextInChain != 0xFFFFFFFFFFFFFFFEull) {
                    GHashSetBase_add_3d120((void**)&newt, pmemAddr, (void**)(base + off + 0x18),
                                           ((Struct_140d55800_x18*)(((Struct_140d55800_base_b*)((char*)base + off))->keyNode))->hashFlags);
                    GFxMovieRoot_InvokeAliasInfo_dtor(base + off + 0x20);
                    Obj* o = *(Obj**)&((Struct_140d55800_base*)((char*)base + off))->keyNode;
                    if (--((Struct_140d55800_o*)o)->refCount == 0)
                        GASStringNode_ReleaseNode(o);
                    ((Struct_140d55800_base*)((char*)base + off))->nextInChain = 0xFFFFFFFFFFFFFFFEull;
                }
                off += 0x38;
                --cnt;
            } while (cnt);
            ((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableSlot);
        }
        *tableSlot = newt;
        return newt;
    }
}
