// ArrayOfTuplesImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrayOfTuplesImplementation.h
#include "polymorphic_object.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkDataArrayImpl.h"
#include "types/hkMemoryRouter.h"
#include "types/ArrayOfTuplesImplementation__View.h"
#include "types/ArrayOfTuplesImplementation.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140c63ad0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c63ad0_key;

extern "C" char DAT_141a17c98[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a17b68[];

// sub_140c5dee0  name: ArrayOfTuplesImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GArrayOfTuplesImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of ArrayOfTuplesImplementation)
// sub_140c5dee0: ArrayOfTuplesImplementation teardown (release refs at +0x10/+0x20, then free/TLS-dealloc per a2 flags)
ArrayOfTuplesImplementation* ArrayOfTuplesImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5dee0);
    (*(void**)this) = ArrayOfTuplesImplementation_vftable;
    ArrayOfTuplesImplementation* refObj = (ArrayOfTuplesImplementation*)this->impl;  // src: GUESS (medium) -- refcounted object at +0x10
    if (refObj) {
        if (--refObj->count == 0)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    refObj = this->swizzle;  // src: GUESS (medium) -- refcounted object at +0x20
    if (refObj) {
        if (--refObj->count == 0)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    (*(void**)this) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;
    }
    uint16_t storedSize = this->memSize;  // src: GUESS (medium) -- allocation size stored in the object
    unsigned int allocSize;  // src: GUESS (medium) -- allocation size: 0x28 when the stored size is 0xFFFF, else the stored size
    if (storedSize == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) -- per-thread context block
    hkMemoryAllocator* memoryManager = tlsBlock->heap;  // src: GUESS (low) -- memory manager pointer from the TLS block
    memoryManager->blockFree(this, allocSize);
    return this;
}

// sub_140c5f5a0  name: ArrayOfTuplesImplementation::asArray  // src: LE_MAP (?asArray@ArrayOfTuplesImplementation@@UBEPAVhkDataArrayImpl@@H@Z, matched by vtable slot 0x17 of ArrayOfTuplesImplementation)
// sub_140c5f5a0: allocate a 0x20-byte ArrayOfTuples View from the TLS allocator and initialise it (stride = a2 * a1->+0x18).
void* ArrayOfTuplesImplementation::asArray(unsigned int count /* src: GUESS (low) */) {
    SKD_FN(140c5f5a0);
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local context
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium) allocator held in TLS context
    ArrayOfTuplesImplementation__View* view = (ArrayOfTuplesImplementation__View*)allocator->blockAlloc(0x20);  // src: GUESS (medium) new 0x20-byte view
    view->memSize = 0x20;
    unsigned int stride = count * this->tupleCount;  // src: GUESS (medium) element stride
    *(unsigned long long*)&view->memSize = 0xFFFF;
    *(char**)view = ArrayOfTuplesImplementation_View_vftable;
    view->owner = this;
    view->baseIndex = stride;
    return view;  // src: GUESS (low)
}

// sub_140c60f40  name: ArrayOfTuplesImplementation::getSize  // src: LE_MAP (?getSize@ArrayOfTuplesImplementation@@UBEHXZ, matched by vtable slot 0x5 of ArrayOfTuplesImplementation)
// sub_140c60f40: calls vtable slot +0x28 on *(this+0x10), returns result / *(int*)(this+0x18) (signed).
int ArrayOfTuplesImplementation::GetTupleCount() {
    SKD_FN(140c60f40);
    hkDataArrayImpl* obj = this->impl;  // src: GUESS (medium)
    int callResult = obj->getSize();  // src: GUESS (medium)
    return callResult / (int)this->tupleCount;
}

// sub_140c610e0  name: ArrayOfTuplesImplementation::getType  // src: LE_MAP (?getType@ArrayOfTuplesImplementation@@UBE?AW4Type@hkDataObject@@XZ, matched by vtable slot 0x1 of ArrayOfTuplesImplementation)
// sub_140c610e0: calls vfunc[1] on this->+0x10 and returns the result | 0x20.
unsigned ArrayOfTuplesImplementation::GetFlags() {
    SKD_FN(140c610e0);
    hkDataArrayImpl* obj = this->impl;  // src: GUESS (low) object held at +0x10; class unknown, so the vtable call stays raw
    return obj->getType() | 0x20;
}

// sub_140c63020  name: ArrayOfTuplesImplementation::setArray  // src: LE_MAP (?setArray@ArrayOfTuplesImplementation@@UAEXHPAVhkDataArrayImpl@@@Z, matched by vtable slot 0x18 of ArrayOfTuplesImplementation)
// sub_140c63020: copies a slice of typed elements from a source object into the target container at [this+0x10].
void ArrayOfTuplesImplementation::setArray(int index /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    SKD_FN(140c63020);
    int base = index * (int)this->tupleCount;  // src: GUESS (medium) first element slot of this slice
    int type = ((hkDataArrayImpl*)source)->getType();  // src: GUESS (medium) element type tag
    switch (type) {
    case 1:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            unsigned int val = ((hkDataArrayImpl*)source)->asInt(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setInt(base + i, val);
        }
        break;
    case 3:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            float val = ((hkDataArrayImpl*)source)->asReal(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setReal(base + i, val);
        }
        break;
    case 4:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asVec(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setVec(base + i, (void*)val);
        }
        break;
    case 5:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asVec(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setVec(base + i, (void*)val);
        }
        break;
    case 6:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asVec(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setVec(base + i, (void*)val);
        }
        break;
    case 7:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asVec(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setVec(base + i, (void*)val);
        }
        break;
    case 8:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asObject(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setObject(base + i, (hkDataObjectImpl*)val);
        }
        break;
    case 9:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asObject(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setObject(base + i, (hkDataObjectImpl*)val);
        }
        break;
    case 10:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asString(i);  // src: GUESS (medium) element value
            void* dst = this->impl;  // src: GUESS (medium) target container
            ((hkDataArrayImpl*)dst)->setString(base + i, (const char*)val);
        }
        break;
    case 2:
        for (int i = 0; i < (int)this->tupleCount; ++i)  // src: GUESS (medium) element loop
        {
            if ((*(int (**)(void*))(*(char**)source + 0x128))(source) == 0) {
                unsigned int val = ((hkDataArrayImpl*)source)->asInt(i);  // src: GUESS (medium) element value
                void* dst = this->impl;  // src: GUESS (medium) target container
                ((hkDataArrayImpl*)dst)->setInt(base + i, val);
            } else {
                uint64_t val = (unsigned long long)((hkDataArrayImpl*)source)->asInt64(i);  // src: GUESS (medium) element value
                void* dst = this->impl;  // src: GUESS (medium) target container
                ((hkDataArrayImpl*)dst)->setInt64(base + i, val);
            }
        }
        break;
    default:
        break;
    }
}

// sub_140c63ad0  name: ArrayOfTuplesImplementation::swizzleObjectMember  // src: LE_MAP (?swizzleObjectMember@ArrayOfTuplesImplementation@@UBEPAVhkDataArrayImpl@@PBD@Z, matched by vtable slot 0x8 of ArrayOfTuplesImplementation)
// sub_140c63ad0: lazy TLS-backed ArrayOfTuples accessor with refcount swap; returns a1->+0x20.
void* ArrayOfTuplesImplementation::swizzleObjectMember(Opaque_140c63ad0_key* key /* src: GUESS (low) */) {
    SKD_FN(140c63ad0);
    if (!this->swizzle) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread context
        hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low) allocator from TLS context
        ArrayOfTuplesImplementation* entry = (ArrayOfTuplesImplementation*)allocator->blockAlloc(0x28);  // src: GUESS (medium) new 0x28-byte object
        entry->memSize = 0x28;
        unsigned int cacheKey = this->tupleCount;  // src: GUESS (low) key copied from unk18
        *(unsigned long long*)&entry->memSize = 0xFFFF;
        *(void**)entry = ArrayOfTuplesImplementation_vftable;
        entry->impl = 0;
        entry->tupleCount = cacheKey;
        entry->swizzle = 0;
        this->swizzle = entry;
        ++*(unsigned int*)&entry->count;
    }
    hkDataArrayImpl* source = this->impl;  // src: GUESS (medium) object that performs the lookup
    hkDataArrayImpl* found = source->swizzleObjectMember((const char*)key);  // src: GUESS (medium) lookup result, addref'd below
    ArrayOfTuplesImplementation* tuples = this->swizzle;  // src: GUESS (medium) current cached object
    if (found)
        ++*(unsigned int*)&found->count;
    hkDataArrayImpl* prev = tuples->impl;  // src: GUESS (medium) previously held reference
    if (prev) {
        if (--*(unsigned int*)&prev->count == 0)
            ((PolymorphicObject*)prev)->DeletingDtor(1);
    }
    tuples->impl = found;
    return this->swizzle;
}

// sub_140c603d0  name: ArrayOfTuplesImplementation::clear  // src: COMMONLIB (vtable slot 0x2)
void ArrayOfTuplesImplementation::clear() {
    SKD_FN(140c603d0);
    this->impl->clear();
}

// sub_140c60920  name: ArrayOfTuplesImplementation::getClass  // src: COMMONLIB (vtable slot 0x6)
void* ArrayOfTuplesImplementation::getClass_140c60920() {
    SKD_FN(140c60920);
    return this->impl->getClass();
}

// sub_140c625f0  name: ArrayOfTuplesImplementation::reserve  // src: LE_MAP (?reserve@ArrayOfTuplesImplementation@@, matched by vtable slot 0x3 of ArrayOfTuplesImplementation)
// sub_140c625f0: reserves room for the array to `count` tuples: the flat storage array gets count * tupleSize elements.
// Virtual (slot 3 of ArrayOfTuplesImplementation, vtable 141a17c98); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation::reserve(int count) {
    SKD_FN(140c625f0);
    hkDataArrayImpl* storage = this->impl;  // the flat element array
    int tupleSize = (int)this->tupleCount;  // elements per tuple
    storage->reserve(tupleSize * count);
}

// sub_140c637c0  name: ArrayOfTuplesImplementation::setSize  // src: LE_MAP (?setSize@ArrayOfTuplesImplementation@@, matched by vtable slot 0x4 of ArrayOfTuplesImplementation)
// sub_140c637c0: resizes the array to `count` tuples: the flat storage array gets count * tupleSize elements.
// Virtual (slot 4 of ArrayOfTuplesImplementation, vtable 141a17c98); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation::setSize(int count) {
    SKD_FN(140c637c0);
    hkDataArrayImpl* storage = this->impl;  // the flat element array
    int tupleSize = (int)this->tupleCount;  // elements per tuple
    storage->setSize(tupleSize * count);
}
