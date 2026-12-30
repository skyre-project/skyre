// name: Projectile::AddImpactEntry  // src: GUESS (confidence: medium) (appends a 0x2C-byte entry to the array at +0x58, stores a handle, copies transform data from the ref)
// Appends a 0x2C-byte entry to the array at +0x58 and populates it from the object referenced by a2.
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407f8670_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407f8670_arr_el {
    unsigned char unk00[0x2C];  // 00
};
}
struct TESObjectREFR;

namespace {
// Struct_1407f8670_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f8670_owner {
    unsigned char _pad_0[0x58];
    unsigned char records[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407f8670_owner) == 0x60, "Struct_1407f8670_owner layout");
}

namespace {
// Struct_1407f8670_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f8670_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8670_arr) == 0x18, "Struct_1407f8670_arr layout");
}

namespace {
// Struct_1407f8670_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f8670_data {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
};
static_assert(sizeof(Struct_1407f8670_data) == 0x6C, "Struct_1407f8670_data layout");
}

namespace {
// Struct_1407f8670_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f8670_elem {
    unsigned char _pad_0[0x10];
    unsigned char rotationMiddle[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 20  src: GUESS (low)
    unsigned int refHandle;                 // 24  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407f8670_elem) == 0x30, "Struct_1407f8670_elem layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" unsigned int DAT_14219e55c;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* h, void* out);  // 1405d03f0
extern "C" unsigned int* BSPointerHandleManagerInterface_CreateHandle(void* out, TESObjectREFR* obj);  // 14064c930
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium) BSHandleRefObject subobject at +0x20
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" void sub_1407f8670(Struct_1407f8670_owner* owner /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    unsigned int handle;  // src: GUESS (medium)
    if (refr && (refr->_refCount & 0x3FF) == 0) {
        handle = BSUntypedPointerHandle_16_10_hNull;
    } else {
        BSPointerHandleManagerInterface_CreateHandle(&handle, refr);
    }

    Struct_1407f8670_arr* arr = (Struct_1407f8670_arr*)&owner->records;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (medium)
    {
        AllocFunctor func(((char*)arr));  // src: GUESS (low)
        idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 0x2C);
    }

    if (idx != 0xFFFFFFFFu) {
        Struct_1407f8670_elem* elem = (Struct_1407f8670_elem*)&((Struct_1407f8670_arr_el*)(*(char**)arr))[(uint64_t)idx];  // src: GUESS (medium) new entry
        elem->refHandle = handle;
        elem->unk28 = 0;

        HandleRefGuard ref;  // src: GUESS (medium) holds a refcounted reference
        BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&elem->refHandle, &ref.p);
        TESObjectREFR* obj = (TESObjectREFR*)ref.p;  // src: GUESS (medium) referenced object
        if (obj) {
            NiAVObject* data = obj->Get3D2();  // src: GUESS (low)
            if (data) {
                _mm_storeu_ps((float*)elem, _mm_loadu_ps((const float*)&(*(unsigned char(*)[16])(&data->local.rotate.entry[0]))));
                _mm_storeu_ps((float*)&elem->rotationMiddle, _mm_loadu_ps((const float*)&(*(unsigned char(*)[16])(&data->local.rotate.entry[1][1]))));
                elem->rotationLast = *(unsigned int*)&data->local.rotate.entry[2][2];
            }
        }
    }
}
