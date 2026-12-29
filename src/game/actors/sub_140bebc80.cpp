// name: BSTSmartPointerIntrusiveRefCount<BSAnimationSetRequest>::Release  // src: GUESS (confidence: high) (Drops one reference of the 0x68 animation set request and destroys it at zero)
// sub_140bebc80 -- refcounted release: if (p && xadd(*p, -1) == 1) { sub_14071bff0(p+0x20); free the array at p+8 (sub_140ce0ed0, count@p+0x18=0);
// sub_140ce0ca0(p+0x18); sub_140ce0f30(p+8); sized delete(p, 0x68) }. Compile: -EHs with per-call try/catch wrappers.
#include "mem_tag_field_vcall.h"

namespace {
// Struct_140bebc80_refObj: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140bebc80_refObj {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140bebc80_refObj) == 0x28, "Struct_140bebc80_refObj layout");
}

extern "C" void BSTArray_dtor_1bff0(void*);  // 14071bff0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140bebc80(Struct_140bebc80_refObj* refObj /* src: GUESS (medium) refcount at offset 0 */) {
    if (refObj != 0) {
        if (_InterlockedExchangeAdd((long*)refObj, -1) == 1) {
            T_(BSTArray_dtor_1bff0(refObj->unk20));
            if (refObj->unk08 != 0) {
                BSTArrayHeapAllocator_Deallocate(&refObj->unk08);
                refObj->unk18 = 0;
            }
            BSTArrayBase_dtor_e0ca0(&refObj->unk18);
            T_(BSTArrayHeapAllocator_dtor(&refObj->unk08));
            operator_delete_sized(refObj, 0x68);
        }
    }
}
