// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at +0, on last ref runs teardown at +0x10 and frees 0x38 bytes)
// Refcounted release: decrement at +0; on last ref run sub_1409cae60(obj+0x10) and sized free(obj, 0x38).
#include <intrin.h>

namespace {
// Struct_1409cb000_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb000_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cb000_refObj) == 0x18, "Struct_1409cb000_refObj layout");
}

extern "C" void ScatterTable_Clear_cae60(void*);  // 1409cae60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1409cb000(volatile long** slot /* src: GUESS (medium) */) {
    volatile Struct_1409cb000_refObj* refObj = (Struct_1409cb000_refObj*)*slot;  // src: GUESS (medium)
    unsigned int prevCount = 0;  // src: GUESS (high)
    if (refObj) {
        prevCount = _InterlockedExchangeAdd(&refObj->unk00, -1);
        if ((int)prevCount == 1) {
            // Last reference: run the object's teardown, then free its 0x38-byte block.
            ScatterTable_Clear_cae60((void*)&refObj->unk10);
            return ((long long (*)(void*, unsigned int))operator_delete_sized)((void*)refObj, 0x38u);
        }
    }
    return prevCount;
}
