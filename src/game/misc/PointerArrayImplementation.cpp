// PointerArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PointerArrayImplementation.h
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataObjectDict.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "types/PointerArrayImplementation.h"
#include "types/hkDataClassDict.h"
#include "types/hkPooledAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5d900_release_ref_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5d900_release_ref_obj {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c5d900_release_ref_obj) == 0x10, "Struct_140c5d900_release_ref_obj layout");
}

namespace {
// Struct_140c63470_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c63470_oldObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c63470_oldObj) == 0x10, "Struct_140c63470_oldObj layout");
}

// Opaque_140c5d900_element: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5d900_element;

namespace {
// Struct_140c5d900_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5d900_owner {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c5d900_owner) == 0x10, "Struct_140c5d900_owner layout");
}

namespace {
// Struct_140c5e160_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e160_tlsCtx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e160_tlsCtx) == 0x60, "Struct_140c5e160_tlsCtx layout");
}
extern "C" char DAT_141a18288[];
extern "C" char DAT_141a18158[];
extern "C" char DAT_141a173a0[];
namespace {
__forceinline void release_ref(Struct_140c5d900_release_ref_obj* obj /* src: GUESS (medium) refcounted object at +0xC */) {
    if (obj) {
        if (--obj->unk0C == 0)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned long DAT_14325a844;
namespace {
// Struct_140c5d680_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5d680_p {
    unsigned char vtbl[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5d680_p) == 0x8, "Struct_140c5d680_p layout");
}
extern "C" char vtbl_141a18288[];

// sub_140c5d900  name: PointerArrayImplementation::~PointerArrayImplementation  // src: LE_MAP (??1PointerArrayImplementation@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140c5d900: PointerArrayImplementation teardown (release elements, free buffer, reset vtable)
void** PointerArrayImplementation::Destruct() {
    SKD_FN(140c5d900);
    int index = 0;  // src: GUESS (medium) loop counter over element array
    *(void**)this = PointerArrayImplementation_vftable;
    if (this->elementCount > 0) {
        long long byteOffset = 0;  // src: GUESS (medium) element byte offset, 8 per entry
        do {
            char* elements = (char*)this->elements;  // src: GUESS (medium) element array
            Opaque_140c5d900_element* element = (Opaque_140c5d900_element*)*(char**)(elements + byteOffset);  // src: GUESS (medium) element pointer
            release_ref((Struct_140c5d900_release_ref_obj*)element);
            ++index;
            byteOffset += 8;
        } while (index < this->elementCount);
    }
    Struct_140c5d900_owner* owner = (Struct_140c5d900_owner*)this->dataClass;  // src: GUESS (low) trailing refcounted object
    release_ref((Struct_140c5d900_release_ref_obj*)owner);
    this->dataClass = 0;
    hkMemoryAllocator* allocator = (hkMemoryAllocator*)this->allocator;  // src: GUESS (medium) allocator used to free buffer
    *(void**)this = BasicArrayImplementation_hkDataObjectImpl_Ptr_8_vftable;
    int capacity = this->capacityAndFlags;  // src: GUESS (medium) element capacity, sign bit = unowned
    this->elementCount = 0;
    if (capacity >= 0) {
        unsigned byteSize = ((unsigned)capacity & 0x3fffffffu) << 3;  // src: GUESS (medium) 8-byte entries
        allocator->bufFree(this->elements, byteSize);
    }
    this->elements = 0;
    this->capacityAndFlags = 0x80000000;
    *(void**)this = hkDataRefCounted_vftable;
    return (void**)hkDataRefCounted_vftable;
}

// sub_140c5e160  name: PointerArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GPointerArrayImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of PointerArrayImplementation)
PointerArrayImplementation* PointerArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e160);
    this->Destruct();
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x30);
        return this;
    }
    unsigned short capacity = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int allocSize;  // src: GUESS (medium)
    // 0xFFFF is a sentinel meaning "use the default 0x30 size"
    if (capacity == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = capacity;
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    tlsCtx->heap->blockFree(this, allocSize);
    return this;
}

// sub_140c63470  name: PointerArrayImplementation::setObject  // src: LE_MAP (?setObject@PointerArrayImplementation@@UAEXHPAVhkDataObjectImpl@@@Z, matched by vtable slot 0x16 of PointerArrayImplementation)
// body: MUDCRAB (unmapped/support/PointerArrayImplementation_c63470.cpp)
void PointerArrayImplementation::setObject(int index /* src: GUESS (high) */, char* newObj /* src: GUESS (medium) */) {
    SKD_FN(140c63470);
    // AddRef the incoming object (refcount at +0xC), before the old entry is released
    if (newObj)
        ++((hkDataObjectDict*)newObj)->count;  // src: GUESS (confidence: medium) (read off the code: member hkDataObjectDict)
    char* old = ((char**)this->elements)[index];  // src: GUESS (medium)
    if (old) {
        // Release the previous entry; the last reference deletes it
        Struct_140c63470_oldObj* oldObj = (Struct_140c63470_oldObj*)old;
        if (--oldObj->refCount == 0)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    ((char**)this->elements)[index] = newObj;
}

// sub_140c60940  name: PointerArrayImplementation::getClass  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of hkDataArrayImpl; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
void* PointerArrayImplementation::getClass() {
    SKD_FN(140c60940);
    return this->dataClass;
}

// sub_140c5d680  name: PointerArrayImplementation::PointerArrayImplementation  // src: GUESS (confidence: medium) (sets vtable, grow-size 0xFFFF and capacity fields, stores a2 and refcount-bumps classDict at +0x28)
// sub_140c5d680: PointerArrayImplementation constructor
void* PointerArrayImplementation::Construct_140c5d680(hkPooledAllocator* a2, hkDataClassDict* classDict /* src: GUESS (medium) */) {
    SKD_FN(140c5d680);
    void* self = (void*)this;  // src: GUESS (confidence: low) (read off the code: classDict -> hkDataClassDict)
    PointerArrayImplementation* p = (PointerArrayImplementation*)self;
    *reinterpret_cast<uint64_t*>((char*)&p->memSizeAndFlags) = 0xFFFF;
    p->elements = 0;
    p->elementCount = 0;
    p->capacityAndFlags = 0x80000000u;
    *reinterpret_cast<void**>((char*)((Struct_140c5d680_p*)p)->vtbl) = vtbl_141a18288;
    p->allocator = a2;
    if (classDict) {
        ++*reinterpret_cast<uint32_t*>(&classDict->count);
    }
    p->dataClass = classDict;
    return self;
}
