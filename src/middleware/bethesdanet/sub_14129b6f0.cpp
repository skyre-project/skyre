// name: bnet::Mods::SearchDefaultCuratedLists  // src: EXE ('bnet::Mods::SearchDefaultCuratedLists')
// bnet::Mods::SearchCuratedLists request step: builds the request struct and its callback in one 0x730-byte
// frame (offsets relative to retail's rbp, F(), and rsp, S()), submits it through sub_1412e60c0, stores the
// returned request id at a1+8, and registers a heap-allocated (0x88) BSAsyncRequest for that id with
// sub_1412b2ab0.
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129b6f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b6f0_p {
    unsigned long long unk00;           // 00
    unsigned char length[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineText[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129b6f0_p) == 0x18, "Struct_14129b6f0_p layout");
}

namespace {
// Struct_14129b6f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b6f0_obj {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_14129b6f0_obj) == 0x88, "Struct_14129b6f0_obj layout");
}

namespace {
// Struct_14129b6f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129b6f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long requestId;           // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14129b6f0_a1) == 0x18, "Struct_14129b6f0_a1 layout");
}

extern "C" char vtbl_141ad57e8[];
extern "C" char vtbl_141ad56a0[];
extern "C" char vtbl_141ad47d8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" int DAT_141acdecc;

extern "C" unsigned long long sub_1412b4b20();
extern "C" char* bnet_Optional_value_84170(void* a);  // 141284170
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" void DestroyObject_9f250(void* p);  // 14129f250
extern "C" void* bnet_Mods_SearchDefaultCuratedLists_e60c0(void* result, char* options, char* callback);  // 1412e60c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void* bnet_Buffer_Close_6dff0(void** self);  // 14126dff0

namespace {
struct Z16 {
    unsigned long long lo, hi;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14129b6f0(Struct_14129b6f0_a1* out /* src: GUESS (low) */) {
    char fr[0x730];
    char* savedRef = 0;
    unsigned status;
#define S(off) (fr + (off))
#define F(off) (fr + 0x100 + (off))
#define Q(p) (*(unsigned long long*)(p))
#define B(p) (*(unsigned char*)(p))
#define V(p) (*(Z16*)(p))
    out->unk10 = 0;
    B(S(0x54)) = 0;
    B(S(0x5c)) = 0;
    B(S(0x68)) = 0;
    B(S(0x78)) = 0;
    B(F(-0x78)) = 0;
    B(F(0xa0)) = 0;
    B(F(0xa8)) = 1;
    B(F(0xb0)) = 1;
    Q(F(0xb8)) = 0;
    V(F(0xc0)).lo = 0;
    V(F(0xc0)).hi = 0;
    Q(F(0xd0)) = 0;
    char* sess = (char*)sub_1412b4b20();
    if (B(F(0xa0))) {
        Struct_14129b6f0_p* p = (Struct_14129b6f0_p*)bnet_Optional_value_84170(F(-0x70));
        *(unsigned long long*)&p->length = 0;
        *(unsigned char*)&p->inlineText = 0;
        FixedString_Assign_OrWarn_70690((char*)p, sess);
    } else {
        Q(F(-0x68)) = 0;
        B(F(-0x60)) = 0;
        FixedString_Assign_OrWarn_70690(F(-0x70), sess);
        B(F(0xa0)) = 1;
    }
    Q(S(0x70)) = 1;
    if (!B(S(0x78)))
        B(S(0x78)) = 1;
    Q(F(-0x80)) = (unsigned long long)(long long)kInt32_100_copy2;
    if (!B(F(-0x78)))
        B(F(-0x78)) = 1;
    Q(F(0x180)) = (unsigned long long)out;
    Q(F(0x178)) = (unsigned long long)vtbl_141ad57e8;
    status = 6;
    Q(F(0x168)) = (unsigned long long)F(0x178);
    Q(F(0x170)) = (unsigned long long)DestroyObject_9f250;
    Q(F(0x1d8)) = 0xFFFFFFFFFFFFFFFFull;
    V(F(0x1e0)).lo = 0;
    V(F(0x1e0)).hi = 0;
    Q(F(0x1f0)) = 0;
    Q(F(0x1f8)) = 0xFFFFFFFFFFFFFFFFull;
    Q(F(0x208)) = 0;
    B(F(0x210)) = 0;
    Q(F(0x418)) = 0;
    B(F(0x420)) = 0;
    Q(F(0x620)) = 0;
    B(F(0x628)) = 0;
    Q(F(0x160)) = (unsigned long long)vtbl_141ad56a0;
    bnet_Mods_SearchDefaultCuratedLists_e60c0(S(0x28), S(0x50), F(0x160));
    void* fn = (void*)Q(F(0x1e8));
    if (fn) {
        ((void (*)(void*))fn)((void*)Q(F(0x1e0)));
        Q(F(0x1e0)) = 0;
    }
    fn = (void*)Q(F(0x170));
    if (fn) {
        ((void (*)(void*))fn)((void*)Q(F(0x168)));
        Q(F(0x168)) = 0;
    }
    unsigned long long id = Q(S(0x30));
    out->requestId = id;
    if (id != 0xFFFFFFFFFFFFFFFFull) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14129b6f0_obj* obj = (Struct_14129b6f0_obj*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
        if (obj) {
            Q(F(0x158)) = 0;
            status = 7;
            BSAsyncRequestBase_ctor((void**)obj, (void**)S(0x28));
            *(void**)obj = vtbl_141ad47d8;
            obj->unk80 = 0;
        } else {
            savedRef = (char*)Q(F(0x158));
        }
        BSPlatform_BSAsyncRequestMap_Add(out->requestId, (unsigned long long)obj);
        if ((status & 1) && savedRef) {
            (*(void (**)(char*, bool))(*(char**)savedRef + 0x20))(savedRef, savedRef != F(0x120));
        }
        BSPlatform_BSAsyncRequestMap_SetRequestName((void*)out->requestId, "bnet::Mods::SearchDefaultCuratedLists", 0, 0);
    }
    std_shared_ptr_dtor_84e80((void**)S(0x38));
    bnet_Buffer_Close_6dff0((void**)F(0xb8));
}
