// FxResponseArgs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxResponseArgs.h
#include "types/FxResponseArgsBase.h"
#include "types/FxResponseArgs.h"
#include <windows.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140904a30_selfBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904a30_selfBytes {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140904a30_selfBytes) == 0x10, "Struct_140904a30_selfBytes layout");
}

namespace {
// Struct_1409506e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409506e0_base {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409506e0_base) == 0x10, "Struct_1409506e0_base layout");
}

namespace {
// Struct_140983670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983670_self {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140983670_self) == 0x10, "Struct_140983670_self layout");
}

namespace {
// Struct_1409836d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409836d0_base {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409836d0_base) == 0x10, "Struct_1409836d0_base layout");
}

namespace {
// Struct_140904a90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140904a90_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140904a90_self) == 0x10, "Struct_140904a90_self layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char DAT_14196f398[];
extern "C" void dtor_140575960(void* p);

// sub_140904a30  name: FxResponseArgs<1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$00)
// sub_140904a30: FxResponseArgsBase-style ctor (2x0x18 array at +8, vtable at +0), optional delete when a2&1; returns this.
FxResponseArgs* FxResponseArgs::DeletingDtor_140904a30(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140904a30);
    FxResponseArgs* self /* src: GUESS (medium) */ = this;
    Struct_140904a30_selfBytes* selfBytes = (Struct_140904a30_selfBytes*)self;  // src: GUESS (medium) byte view for field offsets
    try {
        CRT_EHVectorDestructorIterator(&selfBytes->unk08, 0x18, 2, GFxValue_Release);  // 2-element array at +8
        selfBytes->unk00 = FxResponseArgsBase_vftable;  // vtable at +0
        if (deleteFlag & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x40);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_140904a90  name: FxResponseArgs<2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$01)
// FxResponseArgsBase-style ctor: vector-construct at +8, set vptr, optional scalar delete (size 0x58).
void* FxResponseArgs::DeletingDtor_140904a90(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140904a90);
    FxResponseArgs* self /* src: GUESS (high) */ = this;
    try {
        // Construct the 3-element array of 0x18-byte entries at offset +8; elements are cleaned up by GFxValue::Release.
        CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 3, GFxValue_Release);  // src: GUESS (low)
        *(void**)self = FxResponseArgsBase_vftable;
        // Bit 0 of the flag requests a sized scalar delete of the 0x58-byte object.
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x58);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140904af0  name: FxResponseArgs<4>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$03@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$03)
// FxResponseArgsBase scalar deleting dtor: array ctor at +8, vptr set, optional free (size 0x88).
void* FxResponseArgs::DeletingDtor_140904af0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140904af0);
    FxResponseArgs* self = this;
    // destroy the 5 GFxValue elements (0x18 bytes each) at +8 via GFxValue::Release
    CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 5, GFxValue_Release);
    *(void**)self = FxResponseArgsBase_vftable;
    // bit 0 set: free the object after destruction
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x88);
    return self;
}

// sub_140904b50  name: FxResponseArgs<0>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$0A@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$0A@)
// Ctor for FxResponseArgsBase-style object: init 1-elem array at +8, set vtable, optional sized delete when flags&1.
void* FxResponseArgs::DeletingDtor_140904b50(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140904b50);
    FxResponseArgs* self /* src: GUESS (high) */ = this;
    try {
        CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 1, GFxValue_Release);
        *(void**)self = FxResponseArgsBase_vftable;
        if (flags & 1)
            operator_delete_sized(self, 0x28);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_14094ca60  name: FxResponseArgs<3>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$02@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$02)
// sub_14094ca60: FxResponseArgsBase-style scalar deleting ctor/dtor; array at +8, vftable at +0, optional sized delete (0x70).
void* FxResponseArgs::DeletingDtor_14094ca60(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14094ca60);
    FxResponseArgs* self /* src: GUESS (medium) */ = this;
    try {
        CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 4, GFxValue_Release);  // src: GUESS (low)
        *(void**)self = FxResponseArgsBase_vftable;
        // bit 0 of flags requests the sized operator delete path (0x70 bytes)
        if (flags & 1)
            operator_delete_sized(self, 0x70);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1409506e0  name: FxResponseArgs<6>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$05@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$05)
// FxResponseArgsBase vector-deleting dtor thunk: element-array dtor, vptr store, optional sized free.
void* FxResponseArgs::DeletingDtor_1409506e0(int flags /* src: GUESS (low) */) {
    SKD_FN(1409506e0);
    Struct_1409506e0_base* base = (Struct_1409506e0_base*)this;  // src: GUESS (medium)
    try {
        // Destroy the inline element array at +8: 7 entries of 0x18 bytes each.
        CRT_EHVectorDestructorIterator(&base->unk08, 0x18, 7, GFxValue_Release);  // src: GUESS (low)
        base->unk00 = FxResponseArgsBase_vftable;
        // Bit 0 requests a sized delete of the 0xb8-byte object.
        if (flags & 1)
            operator_delete_sized(base, 0xb8);
    } catch (...) {
        throw;
    }
    return base;  // src: GUESS (low)
}

// sub_14095e370  name: FxResponseArgs<15>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of FxResponseArgsBase; 10 of 10 other sourced functions in this slot have the name)
void* FxResponseArgs::DeletingDtor_14095e370(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14095e370);
    FxResponseArgs* self /* src: GUESS (high) */ = this;
    try {
        CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 0x10, dtor_140575960);  // src: GUESS (low)
        *(void**)self = FxResponseArgsBase_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x190);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_140983670  name: FxResponseArgs<8>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of FxResponseArgsBase; 10 of 10 other sourced functions in this slot have the name)
// Scalar deleting destructor: clears the array at +8, resets the vtable, and frees the object when bit 0 of freeFlag is set.
FxResponseArgs* FxResponseArgs::DeletingDtor_140983670(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140983670);
    Struct_140983670_self* self /* src: GUESS (high) */ = (Struct_140983670_self*)this;
    CRT_EHVectorDestructorIterator(&self->unk08, 0x18, 9, GFxValue_Release);  // src: GUESS (low)
    self->unk00 = FxResponseArgsBase_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0xe8);
    return (FxResponseArgs*)self;  // src: GUESS (low)
}

// sub_1409836d0  name: FxResponseArgs<13>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$0N@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$0N@)
// FxResponseArgsBase scalar deleting dtor: vector-dtor array at +8, vtable, optional sized delete(0x160)
void* FxResponseArgs::DeletingDtor_1409836d0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409836d0);
    Struct_1409836d0_base* base = (Struct_1409836d0_base*)this;  // src: GUESS (medium)
    try {
        // destroys the 0x18-byte array of 0xE elements at +8 (CRT_EHVectorDestructorIterator)
        CRT_EHVectorDestructorIterator(&base->unk08, 0x18, 0xE, GFxValue_Release);  // src: GUESS (low)
        base->unk00 = FxResponseArgsBase_vftable;
        // bit 0 requests the sized delete of the 0x160-byte object
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(base, 0x160);
    } catch (...) {
        throw;
    }
    return base;  // src: GUESS (low)
}

// sub_1409a3120  name: FxResponseArgs<5>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$04@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$04)
// FxResponseArgsBase ctor (array member at +8, optional sized delete when flag bit0 set)
void* FxResponseArgs::DeletingDtor_1409a3120(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a3120);
    FxResponseArgs* self /* src: GUESS (high) */ = this;
    try {
        // Destroys the 6-element array at +8 (0x18 bytes each) via GFxValue::Release.
        CRT_EHVectorDestructorIterator(((Struct_140904a90_self*)self)->unk08, 0x18, 6, GFxValue_Release);  // src: GUESS (low)
        *(void**)self = FxResponseArgsBase_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0xa0);  // src: GUESS (low)
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
