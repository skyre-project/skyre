// name: InitGlobalManager  // src: GUESS (confidence: low) (stores self in a global, runs three sub-inits on offsets +0x08/+0x10/+0x20, zeroes +0x28, returns th)
// sub_14054f690: init object at rcx (store global, call 3 sub-inits, zero +0x28, return this)
#include "global_names.h"  // global names

namespace {
// Struct_14054f690_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054f690_subObj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054f690_subObj) == 0x18, "Struct_14054f690_subObj layout");
}

namespace {
// Struct_14054f690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054f690_self {
    unsigned char _pad_0[0x8];
    unsigned char entryList[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_14054f690_self) == 0x30, "Struct_14054f690_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" char* DAT_1431df410;

extern "C" char* sub_14054f690(Struct_14054f690_self* self /* src: GUESS (medium) */) {
    try {
        BGSSynchronizedAnimationManager_pInstance = (char*)self;  // publish the instance in the global before sub-init
        Struct_14054f690_subObj* subObj = (Struct_14054f690_subObj*)&self->entryList;  // src: GUESS (low) sub-object at +0x08, first sub-init target
        BSTArrayHeapAllocator_ctor(subObj);
        BSTArrayBase_ctor(&subObj->count);
        BSReadWriteLock_ctor(&self->lock);  // src: GUESS (low)
        self->unk28 = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
