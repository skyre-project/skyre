// FxResponseArgsBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxResponseArgsBase.h
#include "types/FxResponseArgsBase.h"
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140904400_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140904400_this {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140904400_this) == 0x10, "Struct_140904400_this layout");
}

namespace {
// Struct_1409043c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409043c0_self {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409043c0_self) == 0x10, "Struct_1409043c0_self layout");
}

namespace {
// Struct_140904440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904440_self {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140904440_self) == 0x10, "Struct_140904440_self layout");
}

namespace {
// Struct_140904480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904480_self {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140904480_self) == 0x10, "Struct_140904480_self layout");
}

namespace {
// Struct_140981d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981d40_self {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140981d40_self) == 0x10, "Struct_140981d40_self layout");
}

namespace {
// Struct_140981d80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981d80_self {
    unsigned char _pad_0[0x8];
    unsigned char args[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140981d80_self) == 0x10, "Struct_140981d80_self layout");
}

namespace {
// Struct_140972920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140972920_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* values;                        // 08  src: GUESS (medium)
    void* valueCount;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140972920_self) == 0x18, "Struct_140972920_self layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" char DAT_14196f398[];
extern "C" long long ReleaseGFxValueArray(char* entries, ptrdiff_t count);  // 140905220
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void operator_delete_sized();  // 1415a743c

// sub_1409043c0  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_1409043c0: FxResponseArgsBase-style ctor; builds 2-element array at +8, sets vftable at +0, returns vftable.
void** FxResponseArgsBase::Construct_1409043c0() {
    SKD_FN(1409043c0);
    Struct_1409043c0_self* self = (Struct_1409043c0_self*)this;
    // Construct the 2-element array of 0x18-byte entries at +8; the wrapper rethrows unchanged.
    try {
        CRT_EHVectorDestructorIterator(&self->args, 0x18, 2, GFxValue_Release);
    } catch (...) {
        throw;
    }
    // Install the vftable pointer at offset 0 and return it.
    *(void**)self = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140904400  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: builds 3-element array at +8 (dtor sub_140575960), sets vptr at +0, returns vtable.
void** FxResponseArgsBase::Construct_140904400() {
    SKD_FN(140904400);
    try {
        // 3 elements of 0x18 bytes each, starting at +8
        CRT_EHVectorDestructorIterator(((Struct_140904400_this*)this)->args, 0x18, 3, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)this = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140904440  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_140904440: FxResponseArgsBase ctor; builds 5-elem array at +8 (stride 0x18) and sets vftable.
void** FxResponseArgsBase::Construct_140904440() {
    SKD_FN(140904440);
    Struct_140904440_self* self /* src: GUESS (high) */ = (Struct_140904440_self*)this;
    try {
        // array of 5 elements, stride 0x18, begins at +8
        CRT_EHVectorDestructorIterator(&self->args, 0x18, 5, GFxValue_Release);
    } catch (...) {
        throw;
    }
    // vftable pointer stored at offset 0
    *(void**)self = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140904480  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
void** FxResponseArgsBase::Construct_140904480() {
    SKD_FN(140904480);
    Struct_140904480_self* self = (Struct_140904480_self*)this;
    try {
        CRT_EHVectorDestructorIterator(&self->args, 0x18, 1, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)self = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140904680  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (dtor thunk: base cleanup, virtual release, vptr set)
// FxResponseArgsBase-style dtor thunk: base cleanup, virtual release on global, set vptr.
void** FxResponseArgsBase::Destruct_140904680() {
    SKD_FN(140904680);
    try {
        ReleaseGFxValueArray((char*)((void**)this)[1], (ptrdiff_t)((void**)this)[2]);
        GMemoryHeap* g = GMemory_pGlobalHeap;  // src: GUESS (medium) (global object whose slot 0x60 is released)
        g->vtbl->Free(g, ((void**)this)[1]);
        ((void**)this)[0] = FxResponseArgsBase_vftable;
    } catch (...) {
        throw;
    }
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140904cb0  name: FxResponseArgsBase::~FxResponseArgsBase  // src: COMMONLIB (vtable slot 0x0: virtual ~FxResponseArgsBase() = default)
// FxResponseArgsBase scalar deleting dtor: set vptr, optionally free(this, 8), return this.
FxResponseArgsBase* FxResponseArgsBase::DeletingDtor(unsigned int flags) {
    SKD_FN(140904cb0);
    FxResponseArgsBase* self = this;
    *(void**)self = FxResponseArgsBase_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}

// sub_14094c990  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: init vector at +8 (4 x 0x18), set vftable at +0, return vftable.
void** FxResponseArgsBase::Construct_14094c990() {
    SKD_FN(14094c990);
    try {
        CRT_EHVectorDestructorIterator(((Struct_140904400_this*)this)->args, 0x18, 4, (void (*)(void*))GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)this = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140950650  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
void** FxResponseArgsBase::Construct_140950650() {
    SKD_FN(140950650);
    try {
        CRT_EHVectorDestructorIterator(((Struct_140904400_this*)this)->args, 0x18, 7, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)this = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_14095e140  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: construct embedded array at +8, set vftable at +0, return vftable.
void** FxResponseArgsBase::Construct_14095e140() {
    SKD_FN(14095e140);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Embedded array: 0x10 elements of 0x18 bytes starting at self+8, destroyed via GFxValue::Release.
    try {
        CRT_EHVectorDestructorIterator(self + 1, 0x18, 0x10, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *self = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140972920  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (releases self[1] and self[2], calls singleton vfunc+0x60 on self[1], then resets the vtable pointer)
// sub_140972920: FxResponseArgsBase-style teardown; releases members, calls singleton vfunc+0x60, sets vtable.
void** FxResponseArgsBase::Destruct_140972920() {
    SKD_FN(140972920);
    Struct_140972920_self* self /* src: GUESS (medium) */ = (Struct_140972920_self*)this;
    try {
        ReleaseGFxValueArray((char*)self->values, (ptrdiff_t)self->valueCount);
        // Singleton vfunc at +0x60 releases the object held in self[1].
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->values);
        self->vtbl = FxResponseArgsBase_vftable;
        return (void**)FxResponseArgsBase_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140981d40  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: construct 9-element array at +8 (elem 0x18), set vftable, return it.
void** FxResponseArgsBase::Construct_140981d40() {
    SKD_FN(140981d40);
    Struct_140981d40_self* self = (Struct_140981d40_self*)this;
    try {
        CRT_EHVectorDestructorIterator(&self->args, 0x18, 9, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)self = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}

// sub_140981d80  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: vptr at +0, 0xE-element array of 0x18-byte items at +8
void** FxResponseArgsBase::Construct_140981d80() {
    SKD_FN(140981d80);
    Struct_140981d80_self* self = (Struct_140981d80_self*)this;
    try {
        // construct the 0xE-element item array at +8
        CRT_EHVectorDestructorIterator(&self->args, 0x18, 0xE, (void (*)(void*))GFxValue_Release);
    } catch (...) {
        throw;
    }
    // store the vtable pointer at +0
    void** vtbl = (void**)FxResponseArgsBase_vftable;  // src: GUESS (medium) (global loaded then stored as vptr)
    *(void**)self = vtbl;
    return vtbl;  // src: GUESS (low)
}

// sub_1409a3080  name: FxResponseArgsBase::~FxResponseArgsBase  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// FxResponseArgsBase ctor: sets vtable, constructs 6-element array of 0x18-byte items at +8
void** FxResponseArgsBase::Construct_1409a3080() {
    SKD_FN(1409a3080);
    try {
        // array of six 0x18-byte items starts at +8
        CRT_EHVectorDestructorIterator(((Struct_140904400_this*)this)->args, 0x18, 6, GFxValue_Release);
    } catch (...) {
        throw;
    }
    *(void**)this = FxResponseArgsBase_vftable;
    return (void**)FxResponseArgsBase_vftable;
}
