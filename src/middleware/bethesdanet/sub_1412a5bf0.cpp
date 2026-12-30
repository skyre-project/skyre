// name: BSTArray_DestroyElements_AndForEach_1412a5bf0  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// sub_1412a5bf0: clear entry array of a2, gate on a1 + BNet check, dispatch functor, return status.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1412a5bf0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5bf0_v3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a5bf0_v3) == 0x20, "Struct_1412a5bf0_v3 layout");
}

namespace {
// Struct_1412a5bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5bf0_self {
    char* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412a5bf0_self) == 0x18, "Struct_1412a5bf0_self layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned char bnet_Account_IsLoggedIn(void* p);  // 1412904a0
extern "C" void* BSPlatform_Entitlements_List(void* self, void* f);  // 1412a5cf0
extern "C" void* DAT_1433516e0;
extern "C" char DAT_141ad8708[];

namespace {
struct CbFunctor {
    void* vt;
    unsigned* out;
    void* self;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412a5bf0(void* owner /* src: GUESS (medium) */, void* a2) {
    Struct_1412a5bf0_self* self = (Struct_1412a5bf0_self*)a2;
    unsigned status = 2;
    Struct_1412a5bf0_v3* entries = (Struct_1412a5bf0_v3*)self->entries;
    if (entries) {
        unsigned long long n = self->entryCount;
        if (n) {
            char* p = (char*)&entries->unk18;
            do {
                FreeBlockAndNull((void**)(p + 0x10));
                FreeBlockAndNull((void**)p);
                p += 0x38;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)self);
        self->entryCount = 0;
    }
    char* ga = *(char**)owner;
    if (!ga || !ga[0xa] || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser)) {
        return 5;
    }
    CbFunctor f;
    f.vt = std_Func_impl_no_alloc_lambda_a728a0d653b4ad9c1fa81f08c34fde92_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.out = &status;
    f.self = a2;
    void* r = BSPlatform_Entitlements_List(owner, &f);
    BSPlatform_BSAsyncRequestMap_Wait((unsigned long long)r);
    return status;
}
