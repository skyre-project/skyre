// name: GFxResourceWeakLib::BindResourceKey  // src: GUESS (confidence: medium) (under the lock looks a key up and returns the resource, a slot that is being made, or a new slot)
// sub_140d07810 -- Scaleform resource-cache lookup-or-create under the cache lock (+0x18). Result record {state,ptr}:
//  1 = found live entry (addref'd via CAS), 2 = entry is being loaded (state!=0, waits on it), 3 = created a new
//  0x98-byte resource-slot node bound to `key`, 4 = allocation failed.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d07810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07810_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resourceSet[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_self) == 0x48, "Struct_140d07810_self layout");
}

namespace {
// Struct_140d07810_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07810_out {
    unsigned char _pad_0[0x8];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_out) == 0x10, "Struct_140d07810_out layout");
}

namespace {
// Struct_140d07810_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07810_e {
    int nodeType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_e) == 0x10, "Struct_140d07810_e layout");
}

namespace {
// Struct_140d07810_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07810_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_obj) == 0xC, "Struct_140d07810_obj layout");
}

namespace {
// Struct_140d07810_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07810_key {
    long long keyInterface;                    // 00  src: GUESS (medium)
    long long keyData;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_key) == 0x10, "Struct_140d07810_key layout");
}

namespace {
// Struct_140d07810_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07810_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* weakLib;                        // 10  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
    void* keyInterface;                        // 28  src: GUESS (medium)
    long long keyData;                    // 30  src: GUESS (medium)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char loadEvent[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07810_p) == 0x48, "Struct_140d07810_p layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a27a08[];
extern "C" int* GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(void*, void*);  // 140d06360
extern "C" void GHashSetBase_RemoveAlt(void*, void*);  // 140d064a0
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" void GEvent_ctor(void*, int, int);  // 140d74770
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GHashSet_GFxResourceWeakLib_ResourceNode_Add(void*, void*, void*);  // 140d06040
namespace {
struct LocalRec {
    int st;
    void* p;
};
}
extern "C" unsigned sub_140d07810(Struct_140d07810_self* self, Struct_140d07810_out* out, Struct_140d07810_key* key) {
    unsigned ret;
    EnterCriticalSection(&self->lock);
    Struct_140d07810_e* e = (Struct_140d07810_e*)GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(&self->resourceSet, key);
    if (e) {
        Struct_140d07810_obj* obj = (Struct_140d07810_obj*)e->resource;
        if (e->nodeType != 0) {
            out->resource = (long long)obj;
            *(int*)out = 2;
            RefCountImpl_AddRef(obj);
            ret = *(int*)out;
            goto done;
        }
        int c = obj->refCount;
        while (c != 0) {
            if (_InterlockedCompareExchange((long*)&obj->refCount, c + 1, c) == c) {
                ret = 1;
                out->resource = e->resource;
                *(int*)out = 1;
                goto done;
            }
            c = obj->refCount;
        }
        GHashSetBase_RemoveAlt(&self->resourceSet, key);
    }
    {
        Struct_140d07810_p* p = (Struct_140d07810_p*)(char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
        if (p == 0) {
            ret = 4;
        } else {
            p->vtbl = vtbl_1418ef390;
            p->vtbl = vtbl_141a27a08;
            p->refCount = 1;
            p->weakLib = 0;
            p->keyInterface = 0;
            p->keyData = 0;
            GString_ctor_fc9d0(&p->unk38);
            GEvent_ctor(&p->loadEvent, 0, 0);
            if (self) RefCountImpl_AddRef(self);
            if (p->weakLib) RefCountImpl_Release(p->weakLib);
            p->weakLib = self;
            p->unk18 = 0;
            p->unk20 = 0;
            void** k = (void**)key->keyInterface;
            if (k) (*(void (**)(void*, long long))(*(char**)k + 8))(k, key->keyData);
            void** o = (void**)p->keyInterface;
            if (o) (*(void (**)(void*, long long))(*(char**)o + 0x10))(o, p->keyData);
            *(long long*)&p->keyInterface = key->keyInterface;
            p->keyData = key->keyData;
            LocalRec lr;
            lr.st = 1;
            lr.p = p;
            GHashSet_GFxResourceWeakLib_ResourceNode_Add(&self->resourceSet, &self->resourceSet, &lr);
            ret = 3;
            *(char**)&out->resource = (char*)p;
            *(int*)out = 3;
        }
    }
done:
    LeaveCriticalSection(&self->lock);
    return ret;
}
