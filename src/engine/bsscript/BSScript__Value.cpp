// BSScript__Value: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Value.h
#include "types/BSScript__Value.h"
#include "types/Struct_1414b40e0.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_1414c9aa0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9aa0_src {
    Struct_1414b40e0* scriptObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c9aa0_src) == 0x8, "Struct_1414c9aa0_src layout");
}
namespace {
}
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* obj);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
// 1415a743c
namespace {
struct RefHolder {
    volatile long* rc;  // src: GUESS (medium) reference count of the held block
    void* obj;  // src: GUESS (medium) control block to destroy on last release
    ~RefHolder() {
        if (rc && _InterlockedExchangeAdd(rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)obj);
            operator_delete_sized(obj, 0x38);
        }
    }
};
}

// sub_1414c9aa0  name: BSScript::Value::Value  // src: GUESS (confidence: medium) (zero-inits self, takes a refcount on the source's control block, then calls AssignObjectself, src, w)
// sub_1414c9aa0: copy-construct a shared handle: takes a reference on the control block found at
// (*src)+8, stores {block-or-1, 0} into self, calls sub_141490830(self, src), then drops the reference
// (destroying and freeing the 0x38-byte block if it was the last).
char* BSScript__Value::Value(void* src__p) {
    SKD_FN(1414c9aa0);
    BSScript__Value* self = this;
    Struct_1414c9aa0_src* src = (Struct_1414c9aa0_src*)src__p;
    RefHolder h = {0, 0};  // src: GUESS (medium) scoped owner of the extra reference
    Struct_1414b40e0* srcHandle = src->scriptObject;  // src: GUESS (medium) value read from *src
    if (srcHandle) {
        volatile long* ctrlBlock = (volatile long*)srcHandle->typeInfo;  // src: GUESS (medium) control block at +8
        if (ctrlBlock) {
            h.rc = ctrlBlock;
            _InterlockedIncrement(ctrlBlock);
            h.obj = (void*)ctrlBlock;
        }
    }
    s64 storedBlock = 0;  // src: GUESS (medium) value stored into self
    if (h.rc)
        storedBlock = (long long)h.rc;
    else
        *(int*)&storedBlock = 1;
    _ReadWriteBarrier();
    self->type = storedBlock;
    self->unk08 = 0;
    BSScript_Variable_FromObject_90830(self, src);
    return (char*)self;
}
