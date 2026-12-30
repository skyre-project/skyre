// name: UpdateCurrentFormIdAndReleaseHandle  // src: GUESS (confidence: low) (compares a record's +0x38 id to a global and calls sub_140586370 on change, then releases refcounted)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140586210_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140586210_result {
    unsigned char _pad_0[0x18];
    int status;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1C];
    int balance;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140586210_result) == 0x3C, "Struct_140586210_result layout");
}

namespace {
// Struct_140586210_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140586210_slots {
    long long result;                    // 00  src: GUESS (medium)
    long long controlBlock;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140586210_slots) == 0x10, "Struct_140586210_slots layout");
}
// sub_140586210: conditional global update via sub_140586370, then release of a refcounted handle at a1[1].
extern "C" void SetMarketplaceBalance(long long);  // 140586370
extern "C" long long DAT_143210e78;

extern "C" long long sub_140586210(Struct_140586210_slots* slots /* src: GUESS (low) */) {
    long long result = slots->result;  // src: GUESS (low) first slot holds a record pointer
    if (((Struct_140586210_result*)result)->status == 0) {
        long long formId = ((Struct_140586210_result*)result)->balance;  // src: GUESS (medium) 32-bit id at +0x38
        if (formId != g_Marketplace_HandleBalanceCommand_qword) {
            g_Marketplace_HandleBalanceCommand_qword = ((Struct_140586210_result*)result)->balance;
            SetMarketplaceBalance(formId);
        }
    }
    volatile long* obj = (volatile long*)slots->controlBlock;  // src: GUESS (low) refcounted object at slots[1]
    if (obj) {
        // Release: drop strong count; on last ref run destructor and decrement weak count.
        long prevCount = _InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (high) returns old count
        result = (unsigned)prevCount;
        if (prevCount == 1) {
            result = (**(long long (***)(volatile long*))obj)(obj);
            if (_InterlockedExchangeAdd(obj + 3, -1) == 1)
                return (*(long long (**)(volatile long*))(*(char**)obj + 8))(obj);
        }
    }
    return result;  // src: GUESS (low)
}
