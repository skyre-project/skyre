// VisitReturnData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VisitReturnData.h
#include "polymorphic_object.h"
#include "types/Struct_141227280.h"
#include "types/Struct_141227190.h"
#include "types/ContainerVisitCursor.h"
#include "types/VisitReturnData.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141227190_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227190_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141227190_newPtr) == 0xC, "Struct_141227190_newPtr layout");
}

namespace {
// Struct_141227190_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227190_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141227190_oldPtr) == 0x10, "Struct_141227190_oldPtr layout");
}

namespace {
// Struct_141227280_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227280_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141227280_newRef) == 0xC, "Struct_141227280_newRef layout");
}

namespace {
// Struct_141227280_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227280_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141227280_oldRef) == 0x10, "Struct_141227280_oldRef layout");
}

namespace {
// Struct_141227190_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141227190_this {
    unsigned char _pad_0[0x8];
    char* cursor;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    int entryOffset;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141227190_this) == 0x18, "Struct_141227190_this layout");
}

namespace {
// Struct_141227280_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141227280_this {
    unsigned char _pad_0[0x8];
    char* cursor;                        // 08  src: GUESS (medium)
    unsigned int index;                 // 10  src: GUESS (medium)
    int entryOffset;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141227280_this) == 0x18, "Struct_141227280_this layout");
}

namespace {
// Struct_141227190_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141227190_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141227190_entry) == 0x10, "Struct_141227190_entry layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141ac73a8[];
extern "C" char DAT_141ac73e8[];
namespace {
struct WeightedModifierVisitorMV {
    void** vt;
    char d[16];
    __forceinline static void Free(void* p) {
        operator_delete_sized(p, 0x18u);
    }
};
}
extern "C" char DAT_141ac7428[];

// sub_141226b50  name: VisitReturnData<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount>,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor'  // src: FO4_PDB (VisitReturnData<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount>,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor', tufill sim 0.73)
// sub_141226b50: scalar deleting dtor for WeightedModifierVisitor<BSTSmartPointer<IMovementParameters>>; sets vptr, frees 0x18-byte object if (flags & 1).
VisitReturnData* VisitReturnData::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226b50);
    *((void**)this) = WeightedModifierVisitor_BSTSmartPointer_IMovementParameters_BSTSmartPointerIntrusiveRefCou_vftable;
    // bit 0 of flags requests freeing the object memory after the vptr reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_141226b80  name: VisitReturnData<MovementVector,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor'  // src: FO4_PDB (VisitReturnData<MovementVector,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor', tufill sim 0.73)
// Scalar deleting destructor for WeightedModifierVisitor<MovementVector> (24-byte object): sets vtable, frees if flag bit0.
VisitReturnData* VisitReturnData::DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226b80);
    WeightedModifierVisitorMV* self = (WeightedModifierVisitorMV*)this;  // src: GUESS (low)
    self->vt = (void**)WeightedModifierVisitor_MovementVector_vftable;
    // bit0 of the flags argument requests freeing the object (deleting destructor)
    if ((flags & 1) != 0)
        WeightedModifierVisitorMV::Free(this);
    return this;  // src: GUESS (low)
}

// sub_141226bb0  name: VisitReturnData<NiPoint3,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor'  // src: FO4_PDB (VisitReturnData<NiPoint3,BSTAlignedScrapArrayAllocator<16>::Allocator>::`scalar deleting destructor', tufill sim 0.73)
// sub_141226bb0: WeightedModifierVisitor<NiPoint3> scalar deleting dtor (vtbl store; if (flags&1) delete this, 0x18)
VisitReturnData* VisitReturnData::DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226bb0);
    // Install the vtable first, then free the block only when bit 0 (delete) is set.
    *(char**)this = WeightedModifierVisitor_NiPoint3_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_141227190  name: VisitReturnData<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount>,BSScrapArrayAllocator>::GetFirst  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of WeightedModifierVisitor<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the same class and base has the same number of slots (3) and this function there)
// Reads the table entry at (a1->off) into a2 (int + refcounted ptr), returns whether the table count is nonzero.
bool VisitReturnData::GetFirst(Struct_141227190* out /* src: GUESS (medium) */) {
    SKD_FN(141227190);
    ContainerVisitCursor* table = (ContainerVisitCursor*)((Struct_141227190_this*)this)->cursor;  // src: GUESS (medium)
    int count = table->index;  // src: GUESS (medium)
    if (count) {
        ((Struct_141227190_this*)this)->unk10 = 0;
        Struct_141227190_entry* entry = (Struct_141227190_entry*)((char*)table->container + ((Struct_141227190_this*)this)->entryOffset);  // src: GUESS (medium)
        out->unk00 = entry->unk00;
        Struct_141227190_newPtr* newPtr = (Struct_141227190_newPtr*)entry->ref;  // src: GUESS (medium)
        Struct_141227190_oldPtr* oldPtr = (Struct_141227190_oldPtr*)out->unk08;  // src: GUESS (medium)
        // Swap the refcounted pointer: take a ref on the new one, release the old one.
        if ((char*)newPtr != (char*)oldPtr) {
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->refCount);
            out->unk08 = newPtr;
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return count != 0;
}

// sub_141227200  name: VisitReturnData<MovementVector,BSScrapArrayAllocator>::GetFirst  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of WeightedModifierVisitor<MovementVector>; the LE vtable of the class has the same number of slots and this function there)
// Rewinds the cursor (index at +0x10) and copies the first 0x14-byte element (data at container+8, base offset at +0x14) to out; true when the container (at +8, count at +0x18) is non-empty.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int VisitReturnData::GetFirst_MovementVector(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(141227200);
    ContainerVisitCursor* container = (ContainerVisitCursor*)((Struct_141227190_this*)this)->cursor;  // src: GUESS (high)
    int count = container->index;  // src: GUESS (high)
    if (count) {
        ((Struct_141227190_this*)this)->unk10 = 0;
        // Element base comes from the container data pointer plus the cursor base offset.
        unsigned* elem = (unsigned*)((char*)container->container + ((Struct_141227190_this*)this)->entryOffset);  // src: GUESS (medium)
        out[0] = elem[0];
        out[1] = elem[1];
        out[2] = elem[2];
        out[3] = elem[3];
        out[4] = elem[4];
    }
    return (unsigned int)(bool)(count != 0);
}

// sub_141227240  name: VisitReturnData<NiPoint3,BSScrapArrayAllocator>::GetFirst  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of WeightedModifierVisitor<NiPoint3>; the LE vtable of the class has the same number of slots and this function there)
// Rewinds the cursor (index at +0x10) and copies the first 0x10-byte element (data at container+8, base offset at +0x14) to a2; true when the container (at +8, count at +0x18) is non-empty.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int VisitReturnData::GetFirst_NiPoint3(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(141227240);
    ContainerVisitCursor* cont = (ContainerVisitCursor*)((Struct_141227190_this*)this)->cursor;  // src: GUESS (medium)
    int n = cont->index;  // src: GUESS (medium)
    if (n) {
        ((Struct_141227190_this*)this)->unk10 = 0;
        unsigned* p = (unsigned*)((char*)cont->container + ((Struct_141227190_this*)this)->entryOffset);  // src: GUESS (medium)
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
        out[3] = p[3];
    }
    return (unsigned int)(bool)(n != 0);
}

// sub_141227280  name: VisitReturnData<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount>,BSScrapArrayAllocator>::GetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of WeightedModifierVisitor<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the same class and base has the same number of slots (3) and this function there)
unsigned int VisitReturnData::GetNext(Struct_141227280* out /* src: GUESS (low) */) {
    SKD_FN(141227280);
    unsigned index = ((Struct_141227280_this*)this)->index + 1;  // src: GUESS (medium) (advanced cursor, stored back below)
    ContainerVisitCursor* owner = (ContainerVisitCursor*)((Struct_141227280_this*)this)->cursor;  // src: GUESS (medium) (container read from iter+0x8)
    ((Struct_141227280_this*)this)->index = index;
    unsigned count = owner->index;  // src: GUESS (medium) (element count of owner)
    bool hasEntry = count > index;  // src: GUESS (medium) (result returned as zero-extended bool)
    if (count > index) {
        Struct_141227190_entry* entry = (Struct_141227190_entry*)&((unsigned char(*)[0x58])((char*)owner->container + ((Struct_141227280_this*)this)->entryOffset))[index];  // src: GUESS (medium) (0x58-byte record)
        out->unk00 = entry->unk00;
        Struct_141227280_newRef* newRef = (Struct_141227280_newRef*)entry->ref;  // src: GUESS (medium) (refcounted pointer from record)
        Struct_141227280_oldRef* oldRef = (Struct_141227280_oldRef*)out->unk08;  // src: GUESS (medium) (previous refcounted pointer held by out)
        if ((char*)newRef != (char*)oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->refCount);  // addref new
            out->unk08 = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)  // release old
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
    return (unsigned int)(bool)(hasEntry);
}

// sub_141227300  name: VisitReturnData<MovementVector,BSScrapArrayAllocator>::GetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of WeightedModifierVisitor<MovementVector>; the LE vtable of the class has the same number of slots and this function there)
// Advances the cursor (index at +0x10); when still inside the container (count at +0x18) copies 0x14 bytes of the 0x58-stride element at index to a2.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int VisitReturnData::GetNext_MovementVector(unsigned* outElement /* src: GUESS (medium) */) {
    SKD_FN(141227300);
    ContainerVisitCursor* container = (ContainerVisitCursor*)((Struct_141227280_this*)this)->cursor;  // src: GUESS (medium)
    unsigned idx = ((Struct_141227280_this*)this)->index + 1;  // src: GUESS (medium)
    ((Struct_141227280_this*)this)->index = idx;
    unsigned n = container->index;  // src: GUESS (medium)
    bool ok = n > idx;  // src: GUESS (high)
    if (ok) {
        unsigned* p = (unsigned*)&((unsigned char(*)[0x58])((char*)container->container + ((Struct_141227280_this*)this)->entryOffset))[idx];  // src: GUESS (medium)
        outElement[0] = p[0];
        outElement[1] = p[1];
        outElement[2] = p[2];
        outElement[3] = p[3];
        outElement[4] = p[4];
    }
    return (unsigned int)(bool)(ok);
}

// sub_141227360  name: VisitReturnData<NiPoint3,BSScrapArrayAllocator>::GetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of WeightedModifierVisitor<NiPoint3>; the LE vtable of the class has the same number of slots and this function there)
// Advances the cursor (index at +0x10); when still inside the container (count at +0x18) copies 0x10 bytes of the 0x58-stride element at index to a2.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int VisitReturnData::GetNext_NiPoint3(unsigned* outData /* src: GUESS (medium) */) {
    SKD_FN(141227360);
    ContainerVisitCursor* container = (ContainerVisitCursor*)((Struct_141227280_this*)this)->cursor;  // src: GUESS (medium)
    unsigned cursor = ((Struct_141227280_this*)this)->index + 1;  // src: GUESS (medium)
    ((Struct_141227280_this*)this)->index = cursor;
    unsigned count = container->index;  // src: GUESS (medium)
    bool inRange = count > cursor;  // src: GUESS (high)
    if (inRange) {
        unsigned* elem = (unsigned*)&((unsigned char(*)[0x58])((char*)container->container + ((Struct_141227280_this*)this)->entryOffset))[cursor];  // src: GUESS (medium)
        outData[0] = elem[0];
        outData[1] = elem[1];
        outData[2] = elem[2];
        outData[3] = elem[3];
    }
    return (unsigned int)(bool)(inRange);
}
