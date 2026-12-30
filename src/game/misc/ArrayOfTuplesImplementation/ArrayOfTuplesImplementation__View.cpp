// ArrayOfTuplesImplementation__View: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrayOfTuplesImplementation__View.h
#include "types/hkMemoryAllocator.h"
#include "types/hkDataArrayImpl.h"
#include "types/hkMemoryRouter.h"
#include <stddef.h>
#include "types/ArrayOfTuplesImplementation__View.h"
#include <windows.h>
#include "types/ArrayOfTuplesImplementation.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c62ef0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c62ef0_unk10 {
    unsigned char _pad_0[0x10];
    char* impl;  // 10  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c62ef0_unk10) == 0x18, "Struct_140c62ef0_unk10 layout");
}

namespace {
// Struct_140c5e480_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e480_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e480_tlsData) == 0x60, "Struct_140c5e480_tlsData layout");
}

namespace {
// Struct_140c63bc0_count: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c63bc0_count {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c63bc0_count) == 0x18, "Struct_140c63bc0_count layout");
}

extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a173a0[];
extern "C" DWORD DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" char DAT_141a17b68[];
namespace {
// Struct_140c5f650_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5f650_owner {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c5f650_owner) == 0x18, "Struct_140c5f650_owner layout");
}
namespace {
// Struct_140c5f850_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f850_inner {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c5f850_inner) == 0x18, "Struct_140c5f850_inner layout");
}
namespace {
// Struct_140c5fa30_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5fa30_owner {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c5fa30_owner) == 0x18, "Struct_140c5fa30_owner layout");
}
namespace {
// Struct_140c63590_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c63590_owner {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c63590_owner) == 0x18, "Struct_140c63590_owner layout");
}

// sub_140c5e480  name: ArrayOfTuplesImplementation::View::`scalar deleting destructor'  // src: FO4_PDB (ArrayOfTuplesImplementation::View::`scalar deleting destructor', vtinherit sim 0.88)
// sub_140c5e480: hkDataRefCounted-style ctor; sets vptr, flag-driven release via TLS manager at +0x58.
ArrayOfTuplesImplementation* ArrayOfTuplesImplementation__View::Destruct_140c5e480(char flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e480);
    ArrayOfTuplesImplementation* self = (ArrayOfTuplesImplementation*)this;
    (*(void**)self) = hkDataRefCounted_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        crt_global_delete(self, 0x20);
        return self;
    }
    unsigned short rawCapacity = self->hkDataRefCounted::memSize;  // src: GUESS (medium)
    // 0xFFFF is the "default capacity" sentinel
    unsigned capacity = (rawCapacity == 0xFFFF) ? 0x20u : (unsigned)rawCapacity;  // src: GUESS (medium)
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* memMgr = tlsData->heap;  // src: GUESS (low)
    memMgr->blockFree(self, capacity);
    return self;
}

// sub_140c61150  name: ArrayOfTuplesImplementation::View::getType  // src: LE_MAP (?getType@View@ArrayOfTuplesImplementation@@UBE?AW4Type@hkDataObject@@XZ, matched by vtable slot 0x1 of ArrayOfTuplesImplementation::View)
// sub_140c61150: forwards to vtable slot +8 of the object at this+0x10, returns result ^ 0x20.
unsigned int ArrayOfTuplesImplementation__View::GetInvertedInnerFlag20() {
    SKD_FN(140c61150);
    ArrayOfTuplesImplementation* self /* src: GUESS (high) */ = (ArrayOfTuplesImplementation*)this;
    hkDataArrayImpl* inner = self->impl;  // src: GUESS (low) object held at +0x10
    return inner->getType() ^ 0x20u;
}

namespace {
// Struct_140c62e70_tuple: a record only this function uses (the object at self->unk10); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140c62e70_tuple {
    unsigned char _pad_0[0x10];
    void* impl;  // 10  polymorphic inner object (vtable slot 0x12 takes index, byte)  src: GUESS (low) (field of ArrayOfTuplesImplementation)
};
static_assert(sizeof(Struct_140c62e70_tuple) == 0x18, "Struct_140c62e70_tuple layout");
}

// sub_140c62e70  name: ArrayOfTuplesImplementation::View::setAll  // src: LE_MAP (?setAll@View@ArrayOfTuplesImplementation@@UAEXPBEH@Z, matched by vtable slot 0x21 of ArrayOfTuplesImplementation::View)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140c62e70: dispatches a sequence of bytes to virtual function +0x90 with sequential indices.
void ArrayOfTuplesImplementation__View::SetByteRange(const uint8_t* bytes /* src: GUESS (high) */, int count /* src: GUESS (high) */) {
    SKD_FN(140c62e70);
    ArrayOfTuplesImplementation* self /* src: GUESS (high) */ = (ArrayOfTuplesImplementation*)this;
    if (count > 0) {
        int idxOffset = 0;  // src: GUESS (medium)
        s64 total = count;  // src: GUESS (low)
        for (s64 i = 0; i < total; ++i) {  // src: GUESS (high)
            Struct_140c62e70_tuple* tuple = (Struct_140c62e70_tuple*)self->impl;  // src: GUESS (low)
            void* inner = tuple->impl;  // src: GUESS (low)
            uint32_t index = (int)self->tupleCount + idxOffset;  // src: GUESS (medium)
            uint32_t entry = bytes[i];  // src: GUESS (medium)
            // virtual slot 0x90 / 8 = 0x12 on the inner object's vtable
            (*(void (**)(void*, uint32_t, uint32_t))(*(char**)inner + 0x90))(inner, index, entry);
            ++idxOffset;
        }
    }
}

// sub_140c62ef0  name: ArrayOfTuplesImplementation::View::setAll  // src: LE_MAP (?setAll@View@ArrayOfTuplesImplementation@@UAEXPBMH@Z, matched by vtable slot 0x1a of ArrayOfTuplesImplementation::View)
// body: MUDCRAB (unmapped/support/ArrayOfTuplesImplementation_c62ef0.cpp)
void ArrayOfTuplesImplementation__View::SetFloatValues(const float* values /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140c62ef0);
    ArrayOfTuplesImplementation* self /* src: GUESS (high) */ = (ArrayOfTuplesImplementation*)this;
    int offset = 0;  // src: GUESS (medium)
    for (s64 i = 0; i < count; ++offset, ++i) {  // src: GUESS (high)
        // Object is reached through unk10 -> +0x10; the base index comes from the field at +0x18.
        char* obj = ((Struct_140c62ef0_unk10*)self->impl)->impl;  // src: GUESS (medium)
        (*(void (**)(void*, int, float))(*(char**)obj + 0x70))(
            obj, offset + (int)self->tupleCount, values[i]);
    }
}

// sub_140c63bc0  name: ArrayOfTuplesImplementation::View::swizzleObjectMember  // src: LE_MAP (?swizzleObjectMember@View@ArrayOfTuplesImplementation@@UBEPAVhkDataArrayImpl@@PBD@Z, matched by vtable slot 0x8 of ArrayOfTuplesImplementation::View)
void* ArrayOfTuplesImplementation__View::CreateView() {
    SKD_FN(140c63bc0);
    ArrayOfTuplesImplementation* self /* src: GUESS (medium) */ = (ArrayOfTuplesImplementation*)this;
    hkDataArrayImpl* source = self->impl;  // src: GUESS (low) (object whose vfunc 8 is queried)
    Struct_140c63bc0_count* count = (Struct_140c63bc0_count*)(*(void* (**)(void*))(*(char**)source + 0x40))(source);  // src: GUESS (low) (result of vfunc 8)
    // per-thread data block, looked up via the TLS slot index in (*(unsigned int*)&DAT_14325a844)
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) (per-thread data block)
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium) (allocator at TLS +0x58)
    ArrayOfTuplesImplementation__View* view = (ArrayOfTuplesImplementation__View*)allocator->blockAlloc(0x20);  // src: GUESS (medium) (new View)
    view->memSize = 0x20;
    int kind = self->tupleCount;  // src: GUESS (low) (copied into View +0x18)
    *(unsigned long long*)&view->memSize = 0xFFFF;
    *(void**)view = ArrayOfTuplesImplementation_View_vftable;
    view->owner = count;
    view->baseIndex = kind;
    return view;  // src: GUESS (low)
}

// sub_140c5f650  name: ArrayOfTuplesImplementation::View::asArray  // src: LE_MAP (?asArray@View@ArrayOfTuplesImplementation@@UBEPAVhkDataArrayImpl@@H@Z, matched by vtable slot 0x17 of ArrayOfTuplesImplementation::View)
// sub_140c5f650: forwards offset-adjusted index to inner object vfunc +0xB8
uint64_t ArrayOfTuplesImplementation__View::asArray_140c5f650(uint32_t index /* src: GUESS (low) */) {
    SKD_FN(140c5f650);
    void* inner = ((Struct_140c5f650_owner*)this->owner)->impl;
    return (*(uint64_t (**)(void*, uint32_t))(*(char**)inner + 0xB8))(inner, index + (uint32_t)this->baseIndex);
}

// sub_140c5f7a0  name: ArrayOfTuplesImplementation::View::asInt64  // src: LE_MAP (?asInt64@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x13 of ArrayOfTuplesImplementation::View)
// sub_140c5f7a0: reads element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 19 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
long long ArrayOfTuplesImplementation__View::asInt64(int index) {
    SKD_FN(140c5f7a0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    return storage->asInt64(index + this->baseIndex);
}

// sub_140c5f850  name: ArrayOfTuplesImplementation::View::asInt  // src: LE_MAP (?asInt@View@ArrayOfTuplesImplementation@@UBEHH@Z, matched by vtable slot 0x11 of ArrayOfTuplesImplementation::View)
// sub_140c5f850: forwards (index + this->offset_18) to vfunc +0x88 on *(*(this + 0x10) + 0x10)
void* ArrayOfTuplesImplementation__View::asInt_140c5f850(int index /* src: GUESS (high) */) {
    SKD_FN(140c5f850);
    Struct_140c5f850_inner* inner = (Struct_140c5f850_inner*)this->owner;
    int idx = index + this->baseIndex;
    void* target = inner->impl;
    return (*(void* (**)(void*, int))(*(char**)target + 0x88))(target, idx);
}

// sub_140c5f970  name: ArrayOfTuplesImplementation::View::asObject  // src: LE_MAP (?asObject@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x15 of ArrayOfTuplesImplementation::View)
// sub_140c5f970: reads element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 21 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
hkDataObjectImpl* ArrayOfTuplesImplementation__View::asObject(int index) {
    SKD_FN(140c5f970);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    return storage->asObject(index + this->baseIndex);
}

// sub_140c5fa30  name: ArrayOfTuplesImplementation::View::asReal  // src: LE_MAP (?asReal@View@ArrayOfTuplesImplementation@@UBEMH@Z, matched by vtable slot 0xd of ArrayOfTuplesImplementation::View)
// sub_140c5fa30: forwards offset-adjusted index to nested target's vfunc +0x68
uint64_t ArrayOfTuplesImplementation__View::asReal_140c5fa30(uint32_t idx) {
    SKD_FN(140c5fa30);
    void* inner = ((Struct_140c5fa30_owner*)this->owner)->impl;
    return (*(uint64_t (**)(void*, uint32_t))(*(char**)inner + 0x68))(
        inner, idx + (uint32_t)this->baseIndex);
}

// sub_140c5faf0  name: ArrayOfTuplesImplementation::View::asString  // src: LE_MAP (?asString@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0xb of ArrayOfTuplesImplementation::View)
// sub_140c5faf0: reads element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 11 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
const char* ArrayOfTuplesImplementation__View::asString(int index) {
    SKD_FN(140c5faf0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    return storage->asString(index + this->baseIndex);
}

// sub_140c5fbc0  name: ArrayOfTuplesImplementation::View::asVec  // src: LE_MAP (?asVec@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x9 of ArrayOfTuplesImplementation::View)
// sub_140c5fbc0: reads element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 9 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void* ArrayOfTuplesImplementation__View::asVec(int index) {
    SKD_FN(140c5fbc0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    return storage->asVec(index + this->baseIndex);
}

// sub_140c60980  name: ArrayOfTuplesImplementation__View::getClass  // src: COMMONLIB (vtable slot 0x6)
void* ArrayOfTuplesImplementation__View::getClass_140c60980() {
    SKD_FN(140c60980);
    void*** o = (void***)this->owner;
    return ((void* (*)(void*))(*o)[6])(o);
}

// sub_140c63330  name: ArrayOfTuplesImplementation::View::setArray  // src: LE_MAP (?setArray@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x18 of ArrayOfTuplesImplementation::View)
// sub_140c63330: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 24 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setArray(int index, hkDataArrayImpl* value) {
    SKD_FN(140c63330);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setArray(index + this->baseIndex, value);
}

// sub_140c633c0  name: ArrayOfTuplesImplementation::View::setInt64  // src: LE_MAP (?setInt64@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x14 of ArrayOfTuplesImplementation::View)
// sub_140c633c0: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 20 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setInt64(int index, long long value) {
    SKD_FN(140c633c0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setInt64(index + this->baseIndex, value);
}

// sub_140c63440  name: ArrayOfTuplesImplementation::View::setInt  // src: LE_MAP (?setInt@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0x12 of ArrayOfTuplesImplementation::View)
// sub_140c63440: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 18 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setInt(int index, int value) {
    SKD_FN(140c63440);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setInt(index + this->baseIndex, value);
}

// sub_140c63590  name: ArrayOfTuplesImplementation::View::setObject  // src: HAVOK_SDK (slot 0x16 of hkDataArrayImpl: void setObject(std::int32_t index, hkDataObjectImpl* val); class ArrayOfTuplesImplementation::View by the exe's RTTI, vtbl_141a17b68+0xb0)
// sub_140c63590: offsets index by [this+0x18] and tail-calls vfunc +0xB0 on [[this+0x10]+0x10]
uint64_t ArrayOfTuplesImplementation__View::setObject_140c63590(uint32_t index /* src: GUESS (low) */, uint64_t object /* src: GUESS (medium) */) {
    SKD_FN(140c63590);
    void* p = ((Struct_140c63590_owner*)this->owner)->impl;
    return (*(uint64_t (**)(void*, uint32_t, uint64_t))(*(char**)p + 0xB0))(
        p, index + (uint32_t)this->baseIndex, object);
}

// sub_140c635d0  name: ArrayOfTuplesImplementation::View::setReal  // src: LE_MAP (?setReal@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0xe of ArrayOfTuplesImplementation::View)
// sub_140c635d0: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 14 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setReal(int index, float value) {
    SKD_FN(140c635d0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setReal(index + this->baseIndex, value);
}

// sub_140c63a30  name: ArrayOfTuplesImplementation::View::setString  // src: LE_MAP (?setString@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0xc of ArrayOfTuplesImplementation::View)
// sub_140c63a30: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 12 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setString(int index, const char* value) {
    SKD_FN(140c63a30);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setString(index + this->baseIndex, value);
}

// sub_140c63aa0  name: ArrayOfTuplesImplementation::View::setVec  // src: LE_MAP (?setVec@View@ArrayOfTuplesImplementation@@, matched by vtable slot 0xa of ArrayOfTuplesImplementation::View)
// sub_140c63aa0: writes element `index` of one tuple of the array: the view's tuple starts at baseIndex in the owner's flat
// storage array, so this forwards to that array at index + baseIndex.
// Virtual (slot 10 of ArrayOfTuplesImplementation::View, vtable 141a17b68); Havok's data-object layer (hkDataObject / hkDataWorldDict) uses it when it converts versioned Havok data
// (tagfiles or packfiles of an older Havok version being patched on load); retail SE assets are native 2010.2 packfiles,
// so normal play probably does not reach it.
void ArrayOfTuplesImplementation__View::setVec(int index, void* value) {
    SKD_FN(140c63aa0);
    hkDataArrayImpl* storage = static_cast<ArrayOfTuplesImplementation*>(this->owner)->impl;  // the flat element array
    storage->setVec(index + this->baseIndex, value);
}
