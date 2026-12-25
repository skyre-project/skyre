// BSModifyOnceModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModifyOnceModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkbNode.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "types/BSModifyOnceModifier.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb40f0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bb40f0_unk00_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140bbad60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbad60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbad60_self) == 0x40, "Struct_140bbad60_self layout");
}

namespace {
// Struct_140bbade0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbade0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbade0_self) == 0x40, "Struct_140bbade0_self layout");
}

namespace {
// Struct_140bbafb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbafb0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbafb0_unk00) == 0x10, "Struct_140bbafb0_unk00 layout");
}

// Opaque_140bbb010_errorSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbb010_errorSink;

// Opaque_140bbb080_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbb080_out__p;

namespace {
struct Struct_140bbafb0_obj;
}

namespace {
// Struct_140bbafb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbafb0_obj {
    Struct_140bbafb0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140bbafb0_obj) == 0x8, "Struct_140bbafb0_obj layout");
}

namespace {
// Struct_140bbafb0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbafb0_tls {
    unsigned char _pad_0[0x58];
    Struct_140bbafb0_obj* unk58;  // 58
};
static_assert(sizeof(Struct_140bbafb0_tls) == 0x60, "Struct_140bbafb0_tls layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04b10[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
struct Obj;
extern "C" void hkStringPtr_dtor(void* self, long long a2, long long a3, long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" unsigned int DAT_14325a844;
typedef void* (*VFn70)(void*, int);
extern "C" void* hkStringPtr_ctor_a77f0(void* self /* src: GUESS (low) */, void* text /* src: GUESS (low) */);  // 140aa77f0
struct ArrData {
    char* data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void BSModifyOnceModifier_dtor(BSModifyOnceModifier* self, unsigned int flags, void* a3, void* a4);  // 140bbae40
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140bbad60  name: BSModifyOnceModifier::BSModifyOnceModifier  // src: LE_MAP (??0BSModifyOnceModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSModifyOnceModifier* BSModifyOnceModifier::Construct_140bbad60() {
    SKD_FN(140bbad60);
    Struct_140bbad60_self* self /* src: GUESS (medium) */ = (Struct_140bbad60_self*)this;
    this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindablesData = 0;
    this->cachedBindablesSize = 0;
    this->cachedBindablesCapacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    self->unk00 = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    this->userData |= 3;
    self->unk00 = BSModifyOnceModifier_vftable;
    this->onActivateModifier = nullptr;
    this->onDeactivateModifier = nullptr;
    return (BSModifyOnceModifier*)self;  // src: GUESS (low)
}

// sub_140bbade0  name: BSModifyOnceModifier::BSModifyOnceModifier  // src: LE_MAP (??0BSModifyOnceModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ctor: hkbNode-derived BSModifyOnceModifier node init (sets fields, vtables, calls sub_140aa77c0 on +0x38)
BSModifyOnceModifier* BSModifyOnceModifier::Construct_140bbade0() {
    SKD_FN(140bbade0);
    Struct_140bbade0_self* self /* src: GUESS (high) */ = (Struct_140bbade0_self*)this;
    this->cachedBindablesCapacityAndFlags = 0x80000000u;
    this->cachedBindablesData = 0;
    this->cachedBindablesSize = 0;
    this->areBindablesCached = 0;
    // first vtable: base node class
    self->unk00 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->unk38);  // src: GUESS (low)
    this->userData |= 3ULL;
    this->id = 0xFFFF;
    // final vtable: BSModifyOnceModifier
    self->unk00 = BSModifyOnceModifier_vftable;
    return (BSModifyOnceModifier*)self;  // src: GUESS (low)
}

// sub_140bbae40  name: BSModifyOnceModifier::~BSModifyOnceModifier  // src: GUESS (confidence: high) (resets vtable to the class's, releases children at +0x50/+0x60, then tail-calls base teardown)
// sub_140bbae40: BSModifyOnceModifier vtable set + release two children + base teardown (tail call)
void BSModifyOnceModifier::Destruct(long long a2, long long flags, long long a4) {
    SKD_FN(140bbae40);
    (*(void**)(this)) = BSModifyOnceModifier_vftable;
    // child at +0x50 is released first if it is in state 2
    BSModifyOnceModifier* firstChild = (BSModifyOnceModifier*)this->onActivateModifier;  // src: GUESS (low)
    if (firstChild && firstChild->cloneState == 2)
        ((void (*)(void*, long long))(*(const BSModifyOnceModifier_vtbl**)(firstChild))->vf0)(firstChild, 1);
    // child at +0x60 is released the same way
    BSModifyOnceModifier* secondChild = (BSModifyOnceModifier*)this->onDeactivateModifier;  // src: GUESS (low)
    if (secondChild && secondChild->cloneState == 2)
        ((void (*)(void*, long long))(*(const BSModifyOnceModifier_vtbl**)(secondChild))->vf0)(secondChild, 1);
    hkStringPtr_dtor(&this->unk38[0], a2, flags, a4);
    hkbNode_dtor_d1a70((Obj*)this);
}

// sub_140bbaeb0  name: BSModifyOnceModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140bbaeb0: if this->flag48 && this->obj50, call obj vtbl +0x20, +0x28(a2,0.0f), +0x38(a2) and return the last result.
long long BSModifyOnceModifier::Activate(long long arContext /* name src: FO4_PDB */) {
    SKD_FN(140bbaeb0);
    s64 result;
    if (this->enable) {
        void* obj = this->onActivateModifier;  // src: GUESS (medium) -- object at +0x50, the callee target
        if (obj) {
            ((hkbNode*)obj)->Activate((void*)arContext);
            ((hkbNode*)this->onActivateModifier)->Update((void*)arContext, 0.0f);
            return ((long long (*)(void*, long long))(*(const hkbNode_vtbl**)this->onActivateModifier)->Deactivate)(this->onActivateModifier, arContext);
        }
    }
    return result;
}

// sub_140bbaf10  name: BSModifyOnceModifier::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// sub_140bbaf10: if this->m60 non-null, vcall +0x20, vcall +0x28(a2, 0.0f), return vcall +0x38(a2)
long long BSModifyOnceModifier::Deactivate(long long arContext /* name src: FO4_PDB */) {
    SKD_FN(140bbaf10);
    void* target = this->onDeactivateModifier;  // src: GUESS (medium)
    if (target) {
        ((hkbNode*)target)->Activate((void*)arContext);
        ((hkbNode*)this->onDeactivateModifier)->Update((void*)arContext, 0.0f);
        return ((long long (*)(void*, long long))(*(const hkbNode_vtbl**)this->onDeactivateModifier)->Deactivate)(this->onDeactivateModifier, arContext);
    }
    return 0;
}

// sub_140bbaf60  name: BSModifyOnceModifier::precompute  // src: LE_MAP (?precompute@BSModifyOnceModifier@@UAEXABVhkbContext@@@Z, matched by vtable slot 0xb of BSModifyOnceModifier)
// sub_140bbaf60: conditional virtual dispatch on a1->[0x50] (no args) and a1->[0x60] (a2)
__int64 BSModifyOnceModifier::precompute(__int64 arContext /* name src: FO4_PDB */) {
    SKD_FN(140bbaf60);
    char* first = (char*)this->onActivateModifier;  // src: GUESS (low)
    __int64 result;  // src: GUESS (medium)
    if (first)
        result = (*(__int64 (**)(char*))(*(char**)first + 0x58))(first);
    char* second = (char*)this->onDeactivateModifier;  // src: GUESS (low)
    if (second)
        return (*(__int64 (**)(char*, __int64))(*(char**)second + 0x58))(second, arContext);
    return result;
}

// sub_140bbafb0  name: BSModifyOnceModifier::cloneNode  // src: LE_MAP (?cloneNode@BSModifyOnceModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSModifyOnceModifier)
__int64 BSModifyOnceModifier::cloneNode(__int64 arRootBehavior /* name src: FO4_PDB */) {
    SKD_FN(140bbafb0);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread storage block)
    Struct_140bbafb0_obj* obj = (Struct_140bbafb0_obj*)tls->heap;  // src: GUESS (medium) (allocator object held in the TLS block)
    BSModifyOnceModifier* modifier = (BSModifyOnceModifier*)((hkMemoryAllocator*)obj)->blockAlloc(0x70);  // src: GUESS (medium)
    // header word of the new object (unk08)
    *(uint16_t*)&modifier->memSizeAndFlags = 0x70;
    return (__int64)modifier->Construct_140bbb160(this, (hkbBehaviorGraph*)arRootBehavior);
}

// sub_140bbb010  name: BSModifyOnceModifier::isValid  // src: LE_MAP (?isValid@BSModifyOnceModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSModifyOnceModifier)
// sub_140bbb010: if neither a1+0x50 nor a1+0x60 is set, report "Need to provide a activate or deactivate modifier"; return whether either is set.
bool BSModifyOnceModifier::isValid(Opaque_140bbb010_errorSink* errorSink /* src: GUESS (low) */) {
    SKD_FN(140bbb010);
    if (!this->onActivateModifier && !this->onDeactivateModifier)
        hkStringPtr_ctor_a77f0(errorSink, "Need to provide a activate or deactivate modifier");
    return this->onActivateModifier || this->onDeactivateModifier;
}

// sub_140bbb080  name: BSModifyOnceModifier::getChildren  // src: LE_MAP (?getChildren@BSModifyOnceModifier@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSModifyOnceModifier)
// sub_140bbb080: BSModifyOnceModifier (hkbModifier-style virtual): when the modifier is disabled (+0x42 == 2) or
// flag a2 bit0 is set, clear the output array (*a3 count = 0); else append the two optional pointers at +0x50 and
// +0x60 as 16-byte elements of the hkArray {data +0, size +8, capacityAndFlags +0xc} at *a3, growing via
// sub_140aa3780 (allocator = DAT_1420bce08) when size == (capacityAndFlags & 0x3fffffff).
void* BSModifyOnceModifier::getChildren(char flags /* src: GUESS (medium) */, Opaque_140bbb080_out__p* out__p) {
    SKD_FN(140bbb080);
    ArrData** out /* src: GUESS (medium) */ = (ArrData**)out__p;
    void* result = 0;  // src: GUESS (medium) return value: last element written, or the cleared array
    if (this->cloneState == 2 || (flags & 1) != 0) {
        result = *out;
        (*out)->count = 0;
    } else {
        if (this->onActivateModifier) {
            ArrData* arr = *out;  // src: GUESS (medium) output hkArray
            if (arr->count == (int)(arr->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, 0x10);
            int idx = arr->count;  // src: GUESS (medium) index of the new element
            arr->count = idx + 1;
            void** slot = (void**)&((Struct_140bb40f0_unk00_el*)arr->data)[(long long)idx];  // src: GUESS (medium) new element slot
            result = this->onActivateModifier;
            *slot = result;
        }
        if (this->onDeactivateModifier) {
            ArrData* arr = *out;  // src: GUESS (medium) output hkArray
            if (arr->count == (int)(arr->cap & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, 0x10);
            int idx = arr->count;  // src: GUESS (medium) index of the new element
            arr->count = idx + 1;
            void** slot = (void**)&((Struct_140bb40f0_unk00_el*)arr->data)[(long long)idx];  // src: GUESS (medium) new element slot
            result = this->onDeactivateModifier;
            *slot = result;
        }
    }
    return result;
}

// sub_140bbb1f0  name: BSModifyOnceModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSModifyOnceModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSModifyOnceModifier)
// sub_140bbb1f0: flag-gated TLS vtable dispatch returning this
BSModifyOnceModifier* BSModifyOnceModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(140bbb1f0);
    unsigned char fl = flags;  // src: GUESS (medium) low byte of flags
    BSModifyOnceModifier_dtor(this, flags, arg3, arg4);
    if ((fl & 1) == 0)
        return this;
    if ((fl & 4) != 0) {
        crt_global_delete(this, 0x70);
        return this;
    }
    uint16_t cap = *(uint16_t*)&this->memSizeAndFlags;  // src: GUESS (low) 0xFFFF means no cap
    unsigned int count;  // src: GUESS (low) number of items to release
    if (cap == 0xFFFF)
        count = 0x70;
    else
        count = cap;
    hkMemoryAllocator* obj = *(hkMemoryAllocator**)((char*)TlsGetValue((hkMemoryRouter_s_memoryRouter)) + 0x58);  // src: GUESS (low) TLS-held service object
    obj->blockFree(this, count);
    return this;
}
