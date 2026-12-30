// name: BSScript::Internal::ReleaseRefMemberAndBase  // src: GUESS (confidence: low) (releases refcounted member at +8, clears +0x10, then tail-calls base cleanup on self)
#include <intrin.h>

#include "types/_nested.h"
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_1414c9b60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9b60_self {
    unsigned char _pad_0[0x8];
    void* typeInfo;                        // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1414c9b60_self) == 0x18, "Struct_1414c9b60_self layout");
}

// Releases a refcounted member at +8 (clears +0x10); on last release frees it via helpers, then tail-calls sub_140eb1100.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1414c9b60(Struct_1414c9b60_self* self /* src: GUESS (medium) */) {
    volatile long* refObj = (volatile long*)self->typeInfo;  // src: GUESS (medium) refcounted member at +8
    self->unk10 = 0;
    if (refObj && _InterlockedExchangeAdd(refObj, 0xFFFFFFFF) == 1) {
        // Last reference dropped: destroy the object before freeing it.
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refObj);
        operator_delete_sized((char*)refObj, 0x38);
    }
    return ((long long (*)(char*))BSFixedString_Release)((char*)self);
}
