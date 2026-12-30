// name: GFxIMEManager::FinalizeComposition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681; declared void GFxIMEManager::FinalizeComposition(wchar_t const *,unsigned __int64))
// Dispatch helper: forwards via vtable+0x348 or refcounted release of a slot object; returns a value.
#include "types/Struct_140dd4a80.h"
#include "types/GFxIMEManager.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd4920_owner_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4920_owner_el {
    unsigned char movies[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140dd4920_owner_el) == 0x50, "Struct_140dd4920_owner_el layout");
}

namespace {
// Struct_140dd4920_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd4920_unk00 {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x1D0];        // 160  src: SHAPE (embedded object: address only)
    unsigned char unk330[0x18];         // 330  src: SHAPE (embedded object: address only)
    unsigned char unk348[0x8];          // 348  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd4920_unk00) == 0x350, "Struct_140dd4920_unk00 layout");
}

namespace {
// Struct_140dd4920_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4920_owner {
    unsigned char _pad_0[0x2B4C];
    unsigned char activeIndex;  // 2B4C  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd4920_owner) == 0x2B4D, "Struct_140dd4920_owner layout");
}

// Opaque_140dd4920_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd4920_request;

namespace {
// Struct_140dd4920_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4920_refObj {
    Struct_140dd4920_unk00* vtbl;      // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dd4920_refObj) == 0x10, "Struct_140dd4920_refObj layout");
}

namespace {
// Struct_140dd4920_slotObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4920_slotObj {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd4920_slotObj) == 0x10, "Struct_140dd4920_slotObj layout");
}
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long crt_wcslen(const void* p);  // 140cfc570
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140dd4920(GFxIMEManager* self /* src: GUESS (medium) */, Opaque_140dd4920_request* request /* src: GUESS (low) */) {
    long long result;  // src: GUESS (low)
    Struct_140dd4a80* holder = (Struct_140dd4a80*)self->pImpl;  // src: GUESS (low)
    char* child = (char*)holder->unk08;  // src: GUESS (low)
    if (child)
        return (*(long long (**)(void*))(*(char**)child + 0x348))(child);
    result = (long long)holder;
    Struct_140dd4920_owner* owner = (Struct_140dd4920_owner*)holder->unk00;  // src: GUESS (low)
    if (owner) {
        result = owner->activeIndex + 0x7B;
        s64* slotPtr = (s64*)((Struct_140dd4920_owner_el*)owner)[result].movies;  // src: GUESS (low)
        Struct_140dd4920_slotObj* slotObj = (Struct_140dd4920_slotObj*)(*slotPtr);  // src: GUESS (low)
        if (slotObj) {
            Struct_140dd4920_refObj* refObj = (Struct_140dd4920_refObj*)slotObj->target;  // src: GUESS (low)
            if (refObj) {
                ++refObj->refCount;
                ++refObj->refCount;
                GRefCountNTSImpl_Release(refObj);
                if ((*(unsigned (**)(void*))(refObj->vtbl)->unk160)(refObj) == 4) {
                    (*(void (**)(void*))(refObj->vtbl)->unk330)(refObj);
                    char* refVtbl = (char*)refObj->vtbl;  // src: GUESS (low)
                    unsigned long long key = crt_wcslen(request);  // src: GUESS (low)
                    (*(void (**)(void*, void*, unsigned long long))(refVtbl + 0x350))(refObj, request, key);
                    (*(void (**)(void*, void*, unsigned long long))(refObj->vtbl)->unk348)(refObj, request, 0xFFFFFFFFFFFFFFFFull);
                }
                return GRefCountNTSImpl_Release(refObj);
            } else {
                if ((slotObj->refCount)-- == 1) {
                    GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low)
                    result = ((long long (*)(void*, void*))manager->vtbl->Free)(manager, slotObj);
                }
                *slotPtr = 0;
            }
        }
    }
    return result;
}
