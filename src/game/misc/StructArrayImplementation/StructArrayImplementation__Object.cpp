// StructArrayImplementation__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StructArrayImplementation__Object.h
#include "types/hkMemoryRouter.h"
#include "types/hkDataArrayImpl.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/StructArrayImplementation.h"
#include "types/StructArrayImplementation__Object.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_StructArrayImplementation_unk10_el.h"

namespace {
// Struct_140c5f7e0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5f7e0_unk10 {
    unsigned char _pad_0[0x8];
    void* childArray;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5f8d0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5f8d0_unk10_el {
    unsigned char _pad_0[0x8];
    char* childArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f8d0_unk10_el) == 0x10, "Struct_140c5f8d0_unk10_el layout");
}

namespace {
// Struct_140c5f8d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5f8d0_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5f8d0_unk00) == 0xB0, "Struct_140c5f8d0_unk00 layout");
}

namespace {
struct Struct_140c61780_node;
}
namespace {
// Struct_140c61780_obj20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c61780_obj20 {
    unsigned char _pad_0[0x10];
    Struct_140c61780_node* unk10;  // 10
};
static_assert(sizeof(Struct_140c61780_obj20) == 0x18, "Struct_140c61780_obj20 layout");
}

// Opaque_140c5f6c0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5f6c0_value;

// Opaque_140c5fc30_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5fc30_arg;

// Opaque_140c5fc80_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5fc80_value;

// Opaque_140c5fe10_dispatchArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5fe10_dispatchArg;

// Opaque_140c5fe60_callArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5fe60_callArg;

// Opaque_140c5feb0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5feb0_arg;

// Opaque_140c5ff50_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5ff50_extra;

// Opaque_140c61780_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61780_ctx;

// Opaque_140c5ec50_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5ec50_owner;

// Opaque_140c5fc80_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5fc80_p;

namespace {
// Struct_140c5e0e0_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e0e0_tlsSlots {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e0e0_tlsSlots) == 0x60, "Struct_140c5e0e0_tlsSlots layout");
}

namespace {
// Struct_140c5f8d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f8d0_obj {
    Struct_140c5f8d0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140c5f8d0_obj) == 0x8, "Struct_140c5f8d0_obj layout");
}

namespace {
// Struct_140c61780_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61780_node {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c61780_node) == 0x18, "Struct_140c61780_node layout");
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
extern "C" long long hkDataArrayImpl_set(void* p, unsigned int n, void* v);  // 140c62bd0
extern "C" void hkDataWorldDict_ObjectTracker_intern(void* p, long long, void*);  // 140c617b0
// Opaque_140c5ff00_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5ff00_a2;

// sub_140c5e0e0  name: StructArrayImplementation::Object::`scalar deleting destructor'  // src: FO4_PDB (StructArrayImplementation::Object::`scalar deleting destructor', vtinherit sim 0.88)
// sub_140c5e0e0: hkDataRefCounted ctor/release; sets vtable, flag-driven free or TLS allocator dispatch
StructArrayImplementation* StructArrayImplementation__Object::Destruct_140c5e0e0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e0e0);
    StructArrayImplementation* self = (StructArrayImplementation*)this;
    (*(void**)self) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        crt_global_delete(self, 0x20);
        return self;
    }
    unsigned short rawSize = self->allocatedSize;  // src: GUESS (medium)
    unsigned int size;  // src: GUESS (medium)
    if (rawSize == 0xFFFF)
        size = 0x20;
    else
        size = rawSize;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = tlsSlots->heap;  // src: GUESS (low)
    // Slot 2 of the allocator's vtable handles the release/free path
    allocator->blockFree(self, size);
    return self;
}

// sub_140c5f610  name: StructArrayImplementation::Object::asArray  // src: LE_MAP (?asArray@Object@StructArrayImplementation@@UAEPAVhkDataArrayImpl@@PBD@Z, matched by vtable slot 0xa of StructArrayImplementation::Object)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c5f610: look up object in a1->table[ sub_140c5ec50(a1->owner, a2) ] and tail-dispatch vfunc +0xB8 with a1->+0x18
long long StructArrayImplementation__Object::GetElement(void* handle /* name src: FO4_PDB */) {
    SKD_FN(140c5f610);
    hkDataArrayImpl* /* src: FO4_PDB */ elementArray = (hkDataArrayImpl*)*(char**)((char*)this->impl->memberDataData + 0x10LL * (long long)(int)this->impl->StructArrayImplementation::_findOrAdd(handle) + 8);
    return (long long)elementArray->asArray((unsigned int)this->index);
}

// sub_140c5f6c0  name: StructArrayImplementation::Object::asHalf  // src: LE_MAP (?asHalf@Object@StructArrayImplementation@@UAE?AVhkHalf@@PBD@Z, matched by vtable slot 0x1c of StructArrayImplementation::Object)
void* StructArrayImplementation__Object::SetValueForKey(Opaque_140c5f6c0_value* value /* src: GUESS (low) */, void* key /* src: GUESS (low) */) {
    SKD_FN(140c5f6c0);
    int idx = this->impl->_findOrAdd(key);  // src: GUESS (medium) lookup of key in impl
    // impl->memberDataData is an array of 16-byte entries; the object pointer sits at entry+8
    char* arr = (char*)this->impl->memberDataData;  // src: GUESS (medium) entry array base
    hkDataArrayImpl* /* src: FO4_PDB */ obj = (hkDataArrayImpl*)*(char**)(arr + (long long)idx * 16 + 8);  // src: GUESS (medium) entry object
    // slot 0x78 = vtbl index 0x0F; the entry's vtable has no typed signature in our headers, so keep the cast
    (*(void (**)(void*, void*, unsigned))(*(char**)obj + 0x78))(obj, value, this->index);
    return value;  // src: GUESS (low)
}


namespace {
// one 16-byte entry of the impl's member table; the object pointer sits at +8
struct MemberEntry_140c5f730 {
    uint64_t unk00;
    char* object;
};
}

// sub_140c5f730  name: StructArrayImplementation::Object::asInt64  // src: LE_MAP (?asInt64@Object@StructArrayImplementation@@UAE_JPBD@Z, matched by vtable slot 0x1b of StructArrayImplementation::Object)
// sub_140c5f730: forwards to vtable slot 0x98 of the entry selected by sub_140c5ec50, passing this->+0x18 (u32).
// body: MUDCRAB (unmapped/support/StructArrayImplementation__Object_c5f730.cpp)
long long StructArrayImplementation__Object::GetValueForKey(void* key /* src: GUESS (low) */) {
    SKD_FN(140c5f730);
    const long long slot = (int)this->impl->_findOrAdd(key);  // src: GUESS (medium) entry index, 32 bits of the lookup
    MemberEntry_140c5f730* entries = (MemberEntry_140c5f730*)this->impl->memberDataData;  // src: GUESS (medium) entry table
    char* obj = entries[slot].object;  // src: GUESS (medium) entry's object
    unsigned int arg = this->index;  // src: GUESS (medium) passed as u32 to the slot
    return (*(long long (**)(void*, unsigned int))(*(char**)obj + 0x98))(obj, arg);
}

// sub_140c5f7e0  name: StructArrayImplementation::Object::asInt  // src: LE_MAP (?asInt@Object@StructArrayImplementation@@UAE_JPBD@Z, matched by vtable slot 0xc of StructArrayImplementation::Object)
// sub_140c5f7e0: resolve child object via sub_140c5ec50 and dispatch vtable+0x88 with a 32-bit field.
long long StructArrayImplementation__Object::GetFieldValue(void* handle /* name src: FO4_PDB */) {
    SKD_FN(140c5f7e0);
    // impl->memberDataData holds the child table; each entry is 0x10 bytes with the child pointer at +8
    hkDataArrayImpl* child = *(hkDataArrayImpl**)&((Struct_140c5f7e0_unk10*)&((unsigned long long(*)[2])this->impl->memberDataData)[(long long)(int)this->impl->StructArrayImplementation::_findOrAdd(handle)])->childArray;  // src: GUESS (medium)
    return (long long)(int)child->asInt((unsigned int)this->index);
}

// sub_140c5f8d0  name: StructArrayImplementation::Object::asObject  // src: LE_MAP (?asObject@Object@StructArrayImplementation@@UAEPAVhkDataObjectImpl@@PBD@Z, matched by vtable slot 0xd of StructArrayImplementation::Object)
// sub_140c5f8d0: index lookup via sub_140c5ec50, then tail-dispatch vfunc+0xa8 on the selected object.
long long StructArrayImplementation__Object::LookupEntryAndDispatch(void* handle /* name src: FO4_PDB */) {
    SKD_FN(140c5f8d0);
    int idx = this->impl->_findOrAdd(handle);  // src: GUESS (medium)
    // memberDataData is the entry table base; each entry is 16 bytes with the object pointer at +8
    Struct_140c5f8d0_obj* obj = (Struct_140c5f8d0_obj*)((Struct_140c5f8d0_unk10_el*)this->impl->memberDataData)[(long long)idx].childArray;  // src: GUESS (medium)
    typedef long long (*VFn)(void*, unsigned int);
    return (long long)((hkDataArrayImpl*)obj)->asObject(this->index);
}

// sub_140c5f9e0  name: StructArrayImplementation::Object::asReal  // src: LE_MAP (?asReal@Object@StructArrayImplementation@@UAEMPBD@Z, matched by vtable slot 0xf of StructArrayImplementation::Object)
__int64 StructArrayImplementation__Object::GetEntryField(__int64 handle /* name src: FO4_PDB */) {
    SKD_FN(140c5f9e0);
    int slot = this->impl->_findOrAdd((void*)handle);  // src: GUESS (low)
    // memberDataData is an array with 16-byte stride; the entry pointer sits at +8 of each slot.
    hkDataArrayImpl* /* src: FO4_PDB */ entry = (hkDataArrayImpl*)*(char**)&((Struct_StructArrayImplementation_unk10_el*)this->impl->memberDataData)[(__int64)slot].unk08;  // src: GUESS (medium)
    return ((__int64 (*)(char*, unsigned int))(*(const hkDataArrayImpl_vtbl**)entry)->asReal)((char*)entry, this->index);
}

// sub_140c5fab0  name: StructArrayImplementation::Object::asString  // src: LE_MAP (?asString@Object@StructArrayImplementation@@UAEPBDPBD@Z, matched by vtable slot 0xb of StructArrayImplementation::Object)
// sub_140c5fab0: indexed table lookup on this->+0x10, then tail-call vfunc +0x58 with this->+0x18 (u32).
// body: MUDCRAB (unmapped/support/StructArrayImplementation__Object_c5fab0.cpp)
__int64 StructArrayImplementation__Object::GetEntryValue(void* handle /* name src: FO4_PDB */) {
    SKD_FN(140c5fab0);
    int idx = this->impl->_findOrAdd(handle);  // src: GUESS (medium) (index returned by lookup)
    // the entry's object handles the lookup with the stored index
    hkDataArrayImpl* entry = *(hkDataArrayImpl**)&((Struct_StructArrayImplementation_unk10_el*)this->impl->memberDataData)[(__int64)idx].unk08;  // src: GUESS (medium) (16-byte entries, object ptr at +8)
    return (__int64)entry->asString(this->index);
}

// sub_140c5fb60  name: StructArrayImplementation::Object::asVec  // src: LE_MAP (?asVec@Object@StructArrayImplementation@@UAEPBMPBDH@Z, matched by vtable slot 0xe of StructArrayImplementation::Object)
// Tail-dispatches a virtual call (vtable +0x48) on the record selected by sub_140c5ec50.
// body: MUDCRAB (unmapped/support/StructArrayImplementation__Object_c5fb60.cpp)
long long StructArrayImplementation__Object::GetRecordValue(long long key /* src: GUESS (low) */) {
    SKD_FN(140c5fb60);
    int slot = this->impl->_findOrAdd((void*)key);  // src: GUESS (medium)
    Struct_StructArrayImplementation_unk10_el* entries = (Struct_StructArrayImplementation_unk10_el*)this->impl->memberDataData;  // src: GUESS (low)
    Struct_140c5f8d0_obj* record = (Struct_140c5f8d0_obj*)entries[slot].unk08;  // src: GUESS (medium)
    // vt[9] is vtable slot +0x48
    void** vt = (void**)record->unk00;  // src: GUESS (medium)
    return ((long long (*)(void*, unsigned int))vt[9])(record, this->index);
}

// sub_140c5fc30  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBD0@Z, matched by vtable slot 0x15 of StructArrayImplementation::Object)
// sub_140c5fc30: index-table lookup via sub_140c5ec50, then tail virtual call at vtbl+0x60
// body: MUDCRAB (unmapped/support/Ownerc5fc30_c5fc30.cpp)
long long StructArrayImplementation__Object::InvokeEntry(void* key /* src: GUESS (low) */, Opaque_140c5fc30_arg* arg /* src: GUESS (low) */) {
    SKD_FN(140c5fc30);
    int slot = this->impl->_findOrAdd(key);  // src: GUESS (low)
    // base of the 0x10-byte entry array, read after the lookup call
    char* entries = (char*)this->impl->memberDataData;  // src: GUESS (low)
    char* elem = *(char**)(entries + (long long)slot * 0x10 + 8);  // src: GUESS (low)
    // vtbl slot 0x60 / 8 = 0x0C (vfC): the entry's virtual handler, called with this->index
    return (*(long long (**)(void*, unsigned int, void*))(*(char**)elem + 0x60))(elem, this->index, arg);
}

// sub_140c5fc80  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDABVValue@hkDataObject@@@Z, matched by vtable slot 0x18 of StructArrayImplementation::Object)
// sub_140c5fc80: index lookup via sub_140c5ec50 (FindKeyIndex), copy 16-byte arg to stack, dispatch to sub_140c62bd0 (DispatchValue) through table entry.
// body: MUDCRAB (bshavok/StructArrayImplementation_c5fc80.cpp)
long long StructArrayImplementation__Object::SetValueByKey(long long key /* src: GUESS (low) */, Opaque_140c5fc80_value* value /* src: GUESS (low) */) {
    SKD_FN(140c5fc80);
    int idx = this->impl->_findOrAdd((void*)key);  // src: GUESS (low)
    __m128 v = _mm_loadu_ps((const float*)value);  // src: GUESS (medium)  16-byte copy of the argument, passed by address below
    unsigned int n = this->index;  // src: GUESS (medium)
    StructArrayImplementation* o = this->impl;  // src: GUESS (medium)
    long long i = idx;  // src: GUESS (medium)
    // table entry at memberDataData + 16*i + 8 holds the target pointer
    Opaque_140c5fc80_p* p = (Opaque_140c5fc80_p*)*(void**)((char*)o->memberDataData + 0x10 * i + 8);  // src: GUESS (low)
    return hkDataArrayImpl_set(p, n, &v);
}

// sub_140c5fcd0  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDC@Z, matched by vtable slot 0x1e of StructArrayImplementation::Object)
__int64 StructArrayImplementation__Object::ProcessElement(void* key /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140c5fcd0);
    hkDataArrayImpl* /* src: FO4_PDB */ element /* src: GUESS (medium) */ = (hkDataArrayImpl*)*(char**)((char*)this->impl->memberDataData +
                                                                                                        0x10LL * (long long)(int)this->impl->StructArrayImplementation::_findOrAdd(key) + 8);
    return ((long long (*)(void*, unsigned int, int))(*(const hkDataArrayImpl_vtbl**)element)->setInt)(element, this->index, flag);
}

// sub_140c5fd20  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDF@Z, matched by vtable slot 0x1d of StructArrayImplementation::Object)
// sub_140c5fd20: resolve child by index via sub_140c5ec50, tail-dispatch vfunc +0x90 with (this+0x18, (int)a3).
long long StructArrayImplementation__Object::DispatchToChildByKey(void* key /* src: GUESS (medium) */, short extra /* src: GUESS (low) */) {
    SKD_FN(140c5fd20);
    int extraWide = extra;  // src: GUESS (low)
    int childIndex = this->impl->_findOrAdd(key);  // src: GUESS (medium)
    // impl->memberDataData is the child table base; each entry is 0x10 bytes with the object pointer at +8
    char* child = ((Struct_140c5f8d0_unk10_el*)this->impl->memberDataData)[(long long)childIndex].childArray;  // src: GUESS (medium)
    // child class has no header; dispatch to its slot 0x12 (+0x90)
    return ((long long (*)(void*, unsigned int, int))(*(hkDataArrayImpl_vtbl**)child)->setInt)(child, this->index, extraWide);
}

// sub_140c5fd70  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDH@Z, matched by vtable slot 0x11 of StructArrayImplementation::Object)
// sub_140c5fd70: index lookup via sub_140c5ec50, then tail-dispatch vfunc +0x90 on the selected object.
long long StructArrayImplementation__Object::CallElementMethod(void* key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140c5fd70);
    int idx = this->impl->_findOrAdd(key);  // src: GUESS (medium)
    char* table = (char*)this->impl->memberDataData;  // src: GUESS (medium)
    hkDataArrayImpl* /* src: FO4_PDB */ obj = (hkDataArrayImpl*)*(char**)(table + (long long)idx * 0x10 + 0x8);  // src: GUESS (medium)
    return ((long long (*)(void*, unsigned int, unsigned int))(*(const hkDataArrayImpl_vtbl**)obj)->setInt)(obj, this->index, flags);
}

// sub_140c5fdc0  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDM@Z, matched by vtable slot 0x14 of StructArrayImplementation::Object)
// sub_140c5fdc0: looks up an entry via sub_140c5ec50 and tail-dispatches vtable slot 0x70 with (entry, a1->+0x18, a3).
long long StructArrayImplementation__Object::SetEntryValue(void* key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140c5fdc0);
    // entry is the table slot found for key; its vtable slot 0x70 takes the index and value
    char* entry = *(char**)((char*)this->impl->memberDataData + 0x10 * (long long)(int)this->impl->StructArrayImplementation::_findOrAdd(key) + 8);  // src: GUESS (medium)
    return (*(long long (**)(void*, unsigned int, float))(*(char**)entry + 0x70))(entry, this->index, value);
}

// sub_140c5fe10  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDPAVhkDataArrayImpl@@@Z, matched by vtable slot 0x16 of StructArrayImplementation::Object)
// sub_140c5fe10: index a child table via sub_140c5ec50, then tail-dispatch vslot 0xC0 on the entry object.
__int64 StructArrayImplementation__Object::DispatchToEntry(void* query /* src: GUESS (low) */, Opaque_140c5fe10_dispatchArg* dispatchArg /* src: GUESS (low) */) {
    SKD_FN(140c5fe10);
    int childIdx = this->impl->_findOrAdd(query);  // src: GUESS (low)
    StructArrayImplementation* impl = this->impl;  // src: GUESS (medium)
    char* entries = (char*)impl->memberDataData;  // src: GUESS (low)  // table of 0x10-byte records
    char* entry = *(char**)(entries + (__int64)childIdx * 0x10 + 8);  // src: GUESS (low)  // object pointer at record +8
    unsigned int entryTag = this->index;  // src: GUESS (medium)
    return (*(__int64 (**)(void*, unsigned int, void*))(*(char**)entry + 0xC0))(entry, entryTag, dispatchArg);
}

// sub_140c5fe60  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDPAVhkDataObjectImpl@@@Z, matched by vtable slot 0x17 of StructArrayImplementation::Object)
// sub_140c5fe60: resolve child object via sub_140c5ec50 index, tail-dispatch vfunc +0xB0(obj, a1->[0x18], a3)
long long StructArrayImplementation__Object::DispatchToElement(void* lookupKey /* src: GUESS (low) */, Opaque_140c5fe60_callArg* callArg /* src: GUESS (low) */) {
    SKD_FN(140c5fe60);
    StructArrayImplementation* impl = this->impl;
    long long elemIndex = (long long)(int)impl->StructArrayImplementation::_findOrAdd(lookupKey);  // src: GUESS (medium)
    // impl is re-read after the call, as in the original
    long long* elements = (long long*)this->impl->memberDataData;  // src: GUESS (medium)
    StructArrayImplementation__Object* child = (StructArrayImplementation__Object*)elements[elemIndex * 2 + 1];  // src: GUESS (medium)
    unsigned int childIndex = this->index;  // src: GUESS (medium)
    return ((long long (*)(void*, unsigned int, void*))(*(StructArrayImplementation__Object_vtbl**)(child))->vf16)(child, childIndex, callArg);
}

// sub_140c5feb0  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDPBMH@Z, matched by vtable slot 0x12 of StructArrayImplementation::Object)
// sub_140c5feb0: index lookup via sub_140c5ec50, then tail-dispatch virtual slot +0x50 on the looked-up object.
__int64 StructArrayImplementation__Object::InvokeEntry_140c5feb0(void* key /* src: GUESS (medium) */, Opaque_140c5feb0_arg* arg /* src: GUESS (medium) */) {
    SKD_FN(140c5feb0);
    int idx = this->impl->_findOrAdd(key);  // src: GUESS (medium)
    // impl->memberDataData holds the entry table; each entry is 16 bytes with the object pointer at +8
    char* table = (char*)this->impl->memberDataData;  // src: GUESS (medium)
    char* obj = *(char**)(table + (long long)idx * 16 + 8);  // src: GUESS (medium)
    // slot +0x50 is vtable index 0x0A; the entry class's header is not shown, so the call stays raw
    return (*(__int64 (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(
        obj, this->index, arg);
}

// sub_140c5ff50  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBD_J@Z, matched by vtable slot 0x10 of StructArrayImplementation::Object)
// sub_140c5ff50: look up child by index from sub_140c5ec50, tail-call its vfunc +0xA0 with (obj, a1->dword18, a3).
long long StructArrayImplementation__Object::ForwardToChild(void* key /* src: GUESS (low) */, Opaque_140c5ff50_extra* extra /* src: GUESS (low) */) {
    SKD_FN(140c5ff50);
    int idx = this->impl->_findOrAdd(key);  // src: GUESS (medium) child index from FindKeyIndex
    char* arr = (char*)this->impl->memberDataData;  // table base at impl+0x10
    void* obj = *(void**)(arr + (long long)idx * 0x10 + 8);  // src: GUESS (medium) child object, 16-byte entries
    unsigned id = this->index;  // src: GUESS (medium) id passed to child vfunc
    return (*(long long (**)(void*, unsigned, void*))(*(char**)obj + 0xA0))(obj, id, extra);
}

// sub_140c611c0  name: StructArrayImplementation::Object::hasMember  // src: LE_MAP (?hasMember@Object@StructArrayImplementation@@UBEHPBD@Z, matched by vtable slot 0x4 of StructArrayImplementation::Object)
// sub_140c611c0: calls vfunc +0xC8 for a key, then scans a 16-byte-stride table at this->[0x10] (count at +0x18) for a match; returns 1 if found, else 0.
int StructArrayImplementation__Object::ContainsKey(__int64 context /* src: GUESS (low) */) {
    SKD_FN(140c611c0);
    __int64 key;  // src: GUESS (medium)
    // vf19 (+0xC8) derives the lookup key from the context.
    ((void (*)(void*, __int64*, __int64))(*(const StructArrayImplementation__Object_vtbl**)this)->intern)(this, &key, context);
    StructArrayImplementation* impl = this->impl;
    long long count = impl->memberDataSize;  // src: GUESS (medium)
    if (count <= 0)
        return 0;
    char* entry = (char*)impl->memberDataData;  // src: GUESS (medium)
    s64 idx = 0;  // src: GUESS (low)
    while (key != *(__int64*)entry) {
        ++idx;
        entry += 0x10;
        if (idx >= count)
            return 0;
    }
    return 1;
}

// sub_140c61780  name: StructArrayImplementation::Object::intern  // src: LE_MAP (?intern@Object@StructArrayImplementation@@UBE?AUInternedString@?A0x3c8c6b55@@PBD@Z, matched by vtable slot 0x19 of StructArrayImplementation::Object)
// sub_140c61780: walk a1->+0x10->+0x20->+0x10->+0x10, call sub_140c617b0 on it, return a2.
long long StructArrayImplementation__Object::ForEachElement(long long value /* src: GUESS (low) */, Opaque_140c61780_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(140c61780);
    StructArrayImplementation* impl = this->impl;  // src: GUESS (medium) // header has no member at 0x20, so the chain stays byte-addressed
    Struct_140c61780_obj20* obj20 = (Struct_140c61780_obj20*)*(char**)&impl->elementClass;  // src: GUESS (low) // accessed as a pointer chain, no header member
    Struct_140c61780_node* node = obj20->unk10;  // src: GUESS (low) // accessed as a pointer chain, no header member
    Opaque_140c5ec50_owner* child = (Opaque_140c5ec50_owner*)node->unk10;  // src: GUESS (low) // passed on to sub_140c617b0
    hkDataWorldDict_ObjectTracker_intern(child, value, ctx);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_140c5ff00  name: StructArrayImplementation::Object::assign  // src: LE_MAP (?assign@Object@StructArrayImplementation@@UAEXPBDVhkHalf@@@Z, matched by vtable slot 0x13 of StructArrayImplementation::Object)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c5ff00: looks up entry index via sub_140c5ec50 and calls vfunc +0x80 on the entry object
long long StructArrayImplementation__Object::assign_140c5ff00(void* a2__p, volatile uint16_t inFlags /* src: GUESS (low) */) {
    SKD_FN(140c5ff00);
    Opaque_140c5ff00_a2* memberKey = (Opaque_140c5ff00_a2*)a2__p;
    int idx = this->impl->_findOrAdd(memberKey);
    char* table = ((char*)this->impl->memberDataData);
    void* obj = *(void**)(table + (int64_t)idx * 0x10 + 8);
    uint16_t flagWord = inFlags;
    uint32_t memberIndex = this->index;
    return (*(long long (**)(void*, uint32_t, uint16_t))(*(char**)obj + 0x80))(obj, memberIndex, flagWord);
}

// sub_140c60930  name: StructArrayImplementation::Object::getClass  // src: FO4_PDB (order: between 140c60920 and 140c60950; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
void StructArrayImplementation__Object::getClass() {
    SKD_FN(140c60930);
    this->impl->vf6();
}

// sub_140c60e20  name: StructArrayImplementation::Object::getMemberName  // src: LE_MAP (?getMemberName@Object@StructArrayImplementation@@UBEPBDH@Z, matched by vtable slot 0x8 of StructArrayImplementation::Object)
// sub_140c60e20: returns the first 64-bit word of the 16-byte element at index memberIndex from *(a1 + 0x10) + 0x10.
uint64_t StructArrayImplementation__Object::getMemberName(int memberIndex /* src: GUESS (medium) */) {
    SKD_FN(140c60e20);
    StructArrayImplementation* p = this->impl;
    return *(uint64_t*)((uintptr_t)p->memberDataData + 0x10LL * memberIndex);
}
