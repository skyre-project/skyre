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
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d07810_self) == 0x48, "Struct_140d07810_self layout");
}

namespace {
// Struct_140d07810_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07810_out {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d07810_out) == 0x10, "Struct_140d07810_out layout");
}

namespace {
// Struct_140d07810_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07810_e {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d07810_e) == 0x10, "Struct_140d07810_e layout");
}

namespace {
// Struct_140d07810_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07810_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d07810_obj) == 0xC, "Struct_140d07810_obj layout");
}

namespace {
// Struct_140d07810_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07810_key {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d07810_key) == 0x10, "Struct_140d07810_key layout");
}

namespace {
// Struct_140d07810_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d07810_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
    void* unk28;                        // 28
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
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
    EnterCriticalSection(&self->unk18);
    Struct_140d07810_e* e = (Struct_140d07810_e*)GHashSet_GFxResourceWeakLib_ResourceNode_GetAlt(&self->unk40, key);
    if (e) {
        Struct_140d07810_obj* obj = (Struct_140d07810_obj*)e->unk08;
        if (e->unk00 != 0) {
            out->unk08 = (long long)obj;
            *(int*)out = 2;
            RefCountImpl_AddRef(obj);
            ret = *(int*)out;
            goto done;
        }
        int c = obj->unk08;
        while (c != 0) {
            if (_InterlockedCompareExchange((long*)&obj->unk08, c + 1, c) == c) {
                ret = 1;
                out->unk08 = e->unk08;
                *(int*)out = 1;
                goto done;
            }
            c = obj->unk08;
        }
        GHashSetBase_RemoveAlt(&self->unk40, key);
    }
    {
        Struct_140d07810_p* p = (Struct_140d07810_p*)(char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
        if (p == 0) {
            ret = 4;
        } else {
            p->unk00 = vtbl_1418ef390;
            p->unk00 = vtbl_141a27a08;
            p->unk08 = 1;
            p->unk10 = 0;
            p->unk28 = 0;
            p->unk30 = 0;
            GString_ctor_fc9d0(&p->unk38);
            GEvent_ctor(&p->unk40, 0, 0);
            if (self) RefCountImpl_AddRef(self);
            if (p->unk10) RefCountImpl_Release(p->unk10);
            p->unk10 = self;
            p->unk18 = 0;
            p->unk20 = 0;
            void** k = (void**)key->unk00;
            if (k) (*(void (**)(void*, long long))(*(char**)k + 8))(k, key->unk08);
            void** o = (void**)p->unk28;
            if (o) (*(void (**)(void*, long long))(*(char**)o + 0x10))(o, p->unk30);
            *(long long*)&p->unk28 = key->unk00;
            p->unk30 = key->unk08;
            LocalRec lr;
            lr.st = 1;
            lr.p = p;
            GHashSet_GFxResourceWeakLib_ResourceNode_Add(&self->unk40, &self->unk40, &lr);
            ret = 3;
            *(char**)&out->unk08 = (char*)p;
            *(int*)out = 3;
        }
    }
done:
    LeaveCriticalSection(&self->unk18);
    return ret;
}
