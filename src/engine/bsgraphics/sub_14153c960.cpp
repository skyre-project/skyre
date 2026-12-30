// name: BSGraphics::GetTextureSizeAndRelease  // src: GUESS (confidence: low) (copies two u16 fields from a sub-object, then drops a refcount and calls the vtable release on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14153c960_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153c960_unk18 {
    unsigned char _pad_0[0x48];
    char* texture;  // 48  src: GUESS (low)
};
}

namespace {
// Struct_14153c960_refCountedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153c960_refCountedObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14153c960_refCountedObj) == 0xC, "Struct_14153c960_refCountedObj layout");
}

namespace {
// Struct_14153c960_sourceObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14153c960_sourceObj {
    unsigned char _pad_0[0x18];
    unsigned short height;               // 18  src: GUESS (low)
    unsigned short width;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14153c960_sourceObj) == 0x20, "Struct_14153c960_sourceObj layout");
}
// Copies two u16 fields from *(*a1)+0x48 into a2[0..1]; drops one refcount on *a1, calling vtbl[1] on last release.
extern "C" long long sub_14153c960(s64* holder /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    try {
        long long ret = *holder;  // src: GUESS (low)
        Struct_14153c960_sourceObj* sourceObj = (Struct_14153c960_sourceObj*)((Struct_14153c960_unk18*)(*holder))->texture;  // src: GUESS (medium); retail: mov rax,[rcx]; mov r8,[rax+0x48] (the object, not its vtable)
        if (sourceObj) {
            out[0] = sourceObj->width;
            ret = sourceObj->height;
            out[1] = ret;
        }
        volatile Struct_14153c960_refCountedObj* refCountedObj = (Struct_14153c960_refCountedObj*)(*holder);  // src: GUESS (medium)
        if (refCountedObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refCountedObj->refCount, -1);
            if ((unsigned int)ret == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refCountedObj->unk00)->DeleteThis)(&refCountedObj->unk00);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
