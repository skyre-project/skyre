// GFxValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxValue.h
#include "types/GFxValue.h"
#include "skd_ints.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
namespace {
// Struct_140575960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140575960_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140575960_self) == 0x18, "Struct_140575960_self layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
// sub_140575550 -- zero-initialise a {pointer, uint32} pair; returns this.
namespace {
}
struct Opaque_14093cf80_payload;
namespace {
// Struct_14093cf80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093cf80_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14093cf80_self) == 0x18, "Struct_14093cf80_self layout");
}
namespace {
// Struct_14093cfe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093cfe0_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14093cfe0_self) == 0x18, "Struct_14093cfe0_self layout");
}
// Opaque_140e59d90_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e59d90_self;
extern "C" void GRefCountImplCore_dtor_f3100(void* a);
extern "C" void crt_global_delete(void* block, int size);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
// Struct_14117b1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117b1b0_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14117b1b0_self) == 0x18, "Struct_14117b1b0_self layout");
}
namespace {
// Struct_140909030_pending: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140909030_pending {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140909030_pending) == 0x18, "Struct_140909030_pending layout");
}

// sub_140575960  name: GFxValue::Release  // src: GUESS (confidence: medium) (releases the managed object via ObjectRelease when flag bit 6 is set, clears the pointer, returns th)
// sub_140575960: if bit 6 of [a1+8] is set, call sub_140cf6890(*a1, a1, *(a1+0x10)) and clear *a1; returns [a1+8]>>6.
unsigned GFxValue::Release() {
    SKD_FN(140575960);
    try {
        // Bits above 6 of the flags word are returned; bit 6 gates the release below.
        unsigned state = this->Type >> 6;  // src: GUESS (medium)
        if ((unsigned char)state & 1) {
            GFxValue_ObjectInterface_ObjectRelease(this->pObjectInterface, this, *(void**)&this->Value);
            this->pObjectInterface = 0;
        }
        return state;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140575550  name: GFxValue::GFxValue  // src: GUESS (confidence: high) (clears the object interface and the type; the array constructor gets it together with GFxValue::Release, for arrays of 0x18-byte items)
// sub_140575550 -- zero-initialise a {pointer, uint32} pair; returns this.
void* GFxValue::Construct_140575550() {
    SKD_FN(140575550);
    GFxValue* self = this;
    self->pObjectInterface = 0;
    self->Type = 0;
    return self;
}

// sub_1405b8130  name: GFxValue::SetNull  // src: GUESS (confidence: medium) (releases managed object via ObjectRelease when bit 6 set, then zeroes data and sets type to 2)
// sub_1405b8130: if flag bit 6 of [a1+8] is set, release via sub_140cf6890; then reset [a1]=0, [a1+8]=2, [a1+0x10]=a2.
void GFxValue::SetNull(char value /* src: GUESS (low) */) {
    SKD_FN(1405b8130);
    unsigned flags = this->Type;  // src: GUESS (medium)
    unsigned char releaseBit = (unsigned char)(flags >> 6) & 1;  // src: GUESS (medium)
    if (releaseBit) {
        // Bit 6 set: release the owned object before resetting the slot.
        GFxValue_ObjectInterface_ObjectRelease(this->pObjectInterface, this, (*(int**)&this->Value));
        this->pObjectInterface = 0;
        this->Type = 2;
        *(char*)this->Value = value;
    } else {
        this->Type = 2;
        *(char*)this->Value = value;
    }
}

// sub_14093cf80  name: GFxValue::SetString  // src: GUESS (confidence: medium) (releases managed payload via ObjectRelease when flag 0x40 set, then stores char* payload with type 4)
__int64 GFxValue::SetString(void* payload__p) {
    SKD_FN(14093cf80);
    Opaque_14093cf80_payload* payload /* src: GUESS (low) */ = (Opaque_14093cf80_payload*)payload__p;
    unsigned flags = this->Type;  // src: GUESS (medium) flags word at offset 8
    s64 valueType = flags >> 6;  // src: GUESS (medium) upper bits of the flags word hold the type
    if (flags & 0x40) {
        // release the old managed payload before replacing it
        ((void (*)(void* unused /* src: GUESS (low) */, void* t /* src: GUESS (low) */, void* p /* src: GUESS (low) */))GFxValue_ObjectInterface_ObjectRelease)(this->pObjectInterface, this, *(void**)&this->Value);
        this->pObjectInterface = 0;
        this->Type = 4;
        ((*(void**)&this->Value)) = payload;
    } else {
        this->Type = 4;
        ((*(void**)&this->Value)) = payload;
    }
    return valueType;  // src: GUESS (low)
}

// sub_14093cfe0  name: GFxValue::Clear  // src: GUESS (confidence: medium) (flag 0x40 gates a call to ObjectRelease, then the pointer and flags are zeroed; the class is inferre)
// sub_14093cfe0: if flags(a1+8) bit 6 set, call cleanup(*a1, a1, *(a1+0x10)), clear a1->ptr and flags; return 0.
long long GFxValue::Clear() {
    SKD_FN(14093cfe0);
    // flag 0x40 marks an owned object; release it before clearing the slot
    if ((this->Type & 0x40) != 0) {
        ((void (*)(void* objData /* src: GUESS (low) */, void* value /* src: GUESS (medium) */, void* state /* src: GUESS (low) */))GFxValue_ObjectInterface_ObjectRelease)(this->pObjectInterface, this, *(void**)&this->Value);
        this->pObjectInterface = 0;
        this->Type = 0;
        return 0;
    } else {
        this->Type = 0;
        return 0;
    }
}

// sub_140e59d90  name: GFxValue::~GFxValue  // src: GUESS (confidence: medium) (Calls a release helper on self, frees 0x10 bytes GFxValue size when flag bit 0 is set; deleting-dest)
// sub_140e59d90: conditional init/release helper; calls sub_140cf3100, then vtable[0x60] on DAT_143275ae0 or sub_141177a80(this,0x10); returns this.
void* GFxValue::Destruct_140e59d90(char flags /* src: GUESS (medium) */) {
    SKD_FN(140e59d90);
    Opaque_140e59d90_self* self /* src: GUESS (medium) */ = (Opaque_140e59d90_self*)this;
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        // bit 2 clear takes the global's vtable path; bit 2 set takes the direct call
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}

// sub_14117b1b0  name: GFxValue::ReleaseManagedObject  // src: GUESS (confidence: medium) (Calls ObjectRelease when flag 0x40 is set, clears the object pointer, returns the flag bits)
// sub_14117b1b0: if (a1->flags & 0x40) { sub_140cf6890(a1->p0, a1, a1->p10); a1->p0 = 0; } return flags >> 6;
unsigned long long GFxValue::ReleaseManagedObject() {
    SKD_FN(14117b1b0);
    u64 flagBits = this->Type >> 6;  // src: GUESS (low) flags >> 6 is the return value (32-bit Type field)
    if ((this->Type & 0x40) != 0) {
        try {
            ((void (*)(void* unused /* src: GUESS (low) */, void* t /* src: GUESS (low) */, void* p /* src: GUESS (low) */))GFxValue_ObjectInterface_ObjectRelease)(this->pObjectInterface, this, *(void**)&this->Value);
        } catch (...) {
            throw;
        }
        this->pObjectInterface = 0;
    }
    return flagBits;  // src: GUESS (low)
}

// sub_140909030  name: GFxValue::SetNumber  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxValue::SetNumber: releases a managed value, sets the type VT_Number (3) and the number)
// Conditional release of a pending handle at slot[0], then store the double value at +0x10 and state=3 at +0x8.
long long GFxValue::SetNumber(double value /* src: GUESS (medium) */) {
    SKD_FN(140909030);
    s64 flagBits;
    unsigned int state = this->Type;  // src: GUESS (medium) state word at +0x8
    flagBits = state >> 6;
    if (state & 0x40) {
        // A this handle is set (bit 6); release it before overwriting the slot.
        GFxValue_ObjectInterface_ObjectRelease(this->pObjectInterface, this, *(void**)&this->Value);
        *(double*)&this->Value = value;
        this->pObjectInterface = 0;
        this->Type = 3;
    } else {
        *(double*)&this->Value = value;
        this->Type = 3;
    }
    return flagBits;  // src: GUESS (low)
}
