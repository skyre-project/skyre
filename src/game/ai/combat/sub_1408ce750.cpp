// name: BSTSmartPointer-style release (ref-count decrement, destroy at zero)  // src: GUESS (confidence: medium) (InterlockedExchangeAdd on obj+8, vtbl slot 0 call)
#include <intrin.h>

namespace {
// Struct_1408ce750_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce750_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ce750_obj) == 0x10, "Struct_1408ce750_obj layout");
}

namespace {
// Struct_1408ce750_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce750_handle {
    void* unk00;                        // 00
    unsigned char searchPolicy[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ce750_handle) == 0x10, "Struct_1408ce750_handle layout");
}
extern "C" long long CombatPathingGoalPolicySearch_dtor(void* p);  // 1408ce7d0
extern "C" long long sub_1408ce750(Struct_1408ce750_handle* handle /* src: GUESS (medium) */) {
    long long refResult = CombatPathingGoalPolicySearch_dtor(&handle->searchPolicy);  // src: GUESS (medium)
    Struct_1408ce750_obj* obj = (Struct_1408ce750_obj*)handle->unk00;  // src: GUESS (medium)
    if (obj) {
        // Drop one reference; the last owner destroys the object via vtbl slot 0.
        refResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (low)
        if ((int)refResult == 1)
            return (*(long long (**)(void*, int))(obj->vtbl))(obj, 1);
    }
    return refResult;  // src: GUESS (low)
}
