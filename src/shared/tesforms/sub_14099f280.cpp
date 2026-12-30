// name: RegisterTrackedReference  // src: GUESS (confidence: low) (resolves handle to ref, caches position for fixed form IDs, then appends a 0x38-byte entry to a BSTA)
// sub_14099f280: caches target reference positions and appends entry to BSTArray
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/TESFullName.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14099f280_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14099f280_arr_el {
    unsigned char marker[0x38];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14099f280_arr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099f280_arr_3 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099f280_arr_3) == 0x14, "Struct_14099f280_arr_3 layout");
}

namespace {
// Struct_14099f280_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099f280_arr_2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099f280_arr_2) == 0xC, "Struct_14099f280_arr_2 layout");
}

namespace {
struct Struct_14099f280_arr;
}

namespace {
// Struct_14099f280_arrHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099f280_arrHolder {
    Struct_14099f280_arr* markers;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099f280_arrHolder) == 0x8, "Struct_14099f280_arrHolder layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};
}  // namespace

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void MapMarkerData_dtor(void** self);  // 1401908c0
extern "C" bool MapMarkerData_GetVisible(char* a);  // 140190b00
extern "C" char* TESObjectREFR_GetMapMarkerData(char* a);  // 140301120
extern "C" TESFullName* TESFullName_ctor_95970(void* self, void* other);  // 140995970
extern "C" char* sub_140999120(char* record, int* srcId, void* a3, int value);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" float DAT_143258c90;
extern "C" float DAT_143258c94;
extern "C" float DAT_143258c98;
extern "C" float DAT_143258ca0;
extern "C" float DAT_143258ca4;
extern "C" float DAT_143258ca8;
extern "C" float DAT_143258cb0;
extern "C" float DAT_143258cb4;
extern "C" float DAT_143258cb8;
extern "C" float DAT_143258cc0;
extern "C" float DAT_143258cc4;
extern "C" float DAT_143258cc8;
extern "C" float DAT_143258cd0;
extern "C" float DAT_143258cd4;
extern "C" float DAT_143258cd8;
extern "C" float DAT_143258ce0;
extern "C" float DAT_143258ce4;
extern "C" float DAT_143258ce8;
extern "C" float DAT_143258cf0;
extern "C" float DAT_143258cf4;
extern "C" float DAT_143258cf8;
extern "C" float DAT_143258d00;
extern "C" float DAT_143258d04;
extern "C" float DAT_143258d08;
extern "C" float DAT_143258d10;
extern "C" float DAT_143258d14;
extern "C" float DAT_143258d18;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct ExtraTemp {
    char buf[24];
    __forceinline ExtraTemp(void* src) { TESFullName_ctor_95970(this, src); }
    __forceinline ~ExtraTemp() { MapMarkerData_dtor((void**)this); }
};
}  // namespace

extern "C" int sub_14099f280(Struct_14099f280_arrHolder* arrHolder /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */) {
    RefGuard guard;  // src: GUESS (medium) holds a refcounted ref until scope exit
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &guard.p);
    TESObjectREFR* ref = (TESObjectREFR*)guard.p;  // src: GUESS (medium) resolved target reference
    if (ref && ((ref->formFlags >> 11) & 1) == 0) {
        char* base = TESObjectREFR_GetMapMarkerData((char*)ref);  // src: GUESS (low) base form of the reference
        if (base && MapMarkerData_GetVisible(base)) {
            unsigned formID = ref->formID;  // src: GUESS (medium) form id at +0x14
            // cache position for the known target form ids
            if (formID == 0x38436) {
                g_RegisterTrackedReference_float = ref->data.location.x;
                g_RegisterTrackedReference_float_2 = ref->data.location.y;
                g_RegisterTrackedReference_float_3 = ref->data.location.z;
            } else if (formID == 0x17760) {
                g_RegisterTrackedReference_float_4 = ref->data.location.x;
                g_RegisterTrackedReference_float_5 = ref->data.location.y;
                g_RegisterTrackedReference_float_6 = ref->data.location.z;
            } else if (formID == 0x1773a) {
                g_RegisterTrackedReference_float_7 = ref->data.location.x;
                g_RegisterTrackedReference_float_8 = ref->data.location.y;
                g_RegisterTrackedReference_float_9 = ref->data.location.z;
            } else if (formID == 0x177b0) {
                g_RegisterTrackedReference_float_10 = ref->data.location.x;
                g_RegisterTrackedReference_float_11 = ref->data.location.y;
                g_RegisterTrackedReference_float_12 = ref->data.location.z;
            } else if (formID == 0x4d0f4) {
                g_RegisterTrackedReference_float_13 = ref->data.location.x;
                g_RegisterTrackedReference_float_14 = ref->data.location.y;
                g_RegisterTrackedReference_float_15 = ref->data.location.z;
            } else if (formID == 0x1c38a) {
                g_RegisterTrackedReference_float_16 = ref->data.location.x;
                g_RegisterTrackedReference_float_17 = ref->data.location.y;
                g_RegisterTrackedReference_float_18 = ref->data.location.z;
            } else if (formID == 0x1c390) {
                g_RegisterTrackedReference_float_19 = ref->data.location.x;
                g_RegisterTrackedReference_float_20 = ref->data.location.y;
                g_RegisterTrackedReference_float_21 = ref->data.location.z;
            } else if (formID == 0x162ce) {
                g_RegisterTrackedReference_float_22 = ref->data.location.x;
                g_RegisterTrackedReference_float_23 = ref->data.location.y;
                g_RegisterTrackedReference_float_24 = ref->data.location.z;
            } else if (formID == 0x177ef) {
                g_RegisterTrackedReference_float_25 = ref->data.location.x;
                g_RegisterTrackedReference_float_26 = ref->data.location.y;
                g_RegisterTrackedReference_float_27 = ref->data.location.z;
            }

            ExtraTemp tmp1(base);  // src: GUESS (low) temporary copy of base
            int h = *handle;  // src: GUESS (low) handle value
            Struct_14099f280_arr_2* arr = (Struct_14099f280_arr_2*)arrHolder->markers;  // src: GUESS (medium) BSTArray storage
            unsigned idx;  // src: GUESS (medium) index of the appended slot
            {
                IAllocatorFunctor functor(((char*)arr));
                idx = BSTArrayBase_AddUninitialized(&((Struct_14099f280_arr_3*)arr)->count, &functor, arr->capacity, 0x38);
            }
            if (idx != 0xFFFFFFFFu) {
                ExtraTemp tmp2(&tmp1);  // src: GUESS (low) copy passed to the append callee
                int hCopy = h;  // src: GUESS (low) by-reference copy of handle
                sub_140999120((char*)&((Struct_14099f280_arr_el*)(*(char**)arr))[idx], &hCopy, &tmp2, 0);
            }
        }
    }
    return 1;
}
