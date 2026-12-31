// name: `anonymous namespace'::BuildPathingLocationArrayFromRefs::operator()  // src: FO4_PDB (??RBuildPathingLocationArrayFromRefs@?A0xdc8b3a38@@QEAA?AW4ForEachResult@BSContainer@@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 13.8)
// sub_14047c5d0: resolves handles from an array and appends 0x30-byte entries to a scrap array
#include "types/NiRefObject.h"
#include "types/BSPathingLocation.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_ScrapArray_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ScrapArray_data_el {
    unsigned char unk00[0x30];  // 00
};
}
struct TESObjectREFR;
struct Pathing;

struct IAllocatorFunctor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void* Pathing_MakePathingLocation(Pathing* a, void* b, const TESObjectREFR* c);  // 1404d7280
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0

extern "C" Pathing* DAT_1431df208;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {

struct HandleArray {
    unsigned* data;
    uint64_t pad08;
    unsigned size;
};

struct ScrapArray {
    void* allocator;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct Entry {
    char buf[0x30];
    __forceinline Entry(void* mgr, char* ref) {
        Pathing_MakePathingLocation((Pathing*)mgr, this, (const TESObjectREFR*)ref);
    }
    __forceinline Entry(const Entry& other) {
        BSPathingLocation_ctor_b6600(this, &other);
    }
    __forceinline ~Entry() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {
        vtbl = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" int sub_14047c5d0(HandleArray* handleList /* src: GUESS (medium) */, ScrapArray** scrapList /* src: GUESS (medium) */) {
    unsigned count = handleList->size;
    if (count) {
        unsigned* it = handleList->data;
        unsigned* end = it + count;
        if (it != end) {
            do {
                char* raw = nullptr;
                RefGuard ref;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(it, &raw);
                char* p = raw;
                ref.p = p;
                if (p) {
                    Entry item(Pathing_pInstance, p);
                    ScrapArray* arr = *scrapList;
                    unsigned idx;
                    {
                        Functor fn(arr);
                        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0x30);
                    }
                    if (idx != 0xFFFFFFFF) {
                        BSPathingLocation* dst = (BSPathingLocation*)&((Struct_ScrapArray_data_el*)arr->data)[idx];
                        if (dst) {
                            BSPathingLocation_ctor_b6600(dst, &item);
                        }
                    }
                    ScrapArray* arr2 = *scrapList;
                    Entry copy(*(const Entry*)&((Struct_ScrapArray_data_el*)arr2->data)[(arr2->size - 1)].unk00[0]);
                }
                ++it;
            } while (it != end);
        }
    }
    return 1;
}
