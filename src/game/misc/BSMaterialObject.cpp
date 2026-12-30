// BSMaterialObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMaterialObject.h
#include "types/NiRefObject.h"
#include "types/BSMaterialObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141534110_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141534110_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141534110_obj) == 0x10, "Struct_141534110_obj layout");
}

namespace {
// Struct_141534110_refArrays: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141534110_refArrays {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141534110_refArrays) == 0x18, "Struct_141534110_refArrays layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418324d8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct EhGuard {
    char* p;
    ~EhGuard() {}
};
}

// sub_140321da0  name: BSMaterialObject::~BSMaterialObject  // src: COMMONLIB (vtable slot 0x0: virtual ~BSMaterialObject())
// sub_140321da0: calls sub_141534110(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
BSMaterialObject* BSMaterialObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140321da0);
    this->Destruct();  // BSMaterialObject::Destruct; src: GUESS (low)
    // bit 0 requests freeing the object's memory after the destructor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;  // src: GUESS (low)
}

// sub_141534110  name: BSMaterialObject::~BSMaterialObject  // src: LE_MAP (??1BSMaterialObject@@UAE@XZ, matched by the vtables it references: BSMaterialObject)
// BSMaterialObject teardown: reset vptr, release two refcounted ptr arrays at +0x40/+0x50, then tail teardown calls.
void BSMaterialObject::Destruct() {
    SKD_FN(141534110);
    EhGuard guard;  // src: GUESS (medium)
    guard.p = (char*)this;
    *(char**)this = BSMaterialObject_vftable;  // reset vptr to the BSMaterialObject table
    Struct_141534110_refArrays* refArrays = (Struct_141534110_refArrays*)&this->properties;  // src: GUESS (medium) ptr array holder at +0x40
    void** cursor = (void**)refArrays->entries;  // src: GUESS (low)
    if (cursor) {
        unsigned count = refArrays->count;  // src: GUESS (medium)
        if (count) {
            do {
                Struct_141534110_obj* obj = (Struct_141534110_obj*)*cursor;  // src: GUESS (medium) refcounted entry
                // release one reference; destroy when it drops to zero
                if (obj && _InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1)
                    ((NiRefObject*)obj)->DeleteThis();
                ++cursor;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(refArrays);  // free the array buffer
        refArrays->count = 0;
    }
    cursor = (void**)refArrays->entries;
    unsigned* countPtr = &refArrays->count;  // src: GUESS (medium)
    if (cursor) {
        unsigned count = *countPtr;  // src: GUESS (medium)
        if (count) {
            do {
                Struct_141534110_obj* obj = (Struct_141534110_obj*)*cursor;  // src: GUESS (medium) refcounted entry
                // release one reference; destroy when it drops to zero
                if (obj && _InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1)
                    ((NiRefObject*)obj)->DeleteThis();
                ++cursor;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(refArrays);  // free the array buffer
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    BSTArrayHeapAllocator_dtor(refArrays);
}
