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
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char DAT_14196f398[];
extern "C" void dtor_140575960(void* p);

namespace {
struct ArgsBase_140904a30 {
    void* vtbl;
    __forceinline ~ArgsBase_140904a30() { vtbl = FxResponseArgsBase_vftable; }
};
// the 2 values, 0x18 bytes each, destroyed through GFxValue::Release
struct ArgValues_140904a30 {
    unsigned char bytes[2 * 0x18];
    __forceinline ~ArgValues_140904a30() { CRT_EHVectorDestructorIterator(bytes, 0x18, 2, GFxValue_Release); }
};
struct Args_140904a30 : ArgsBase_140904a30 {
    ArgValues_140904a30 values;  // 08
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x40); }
};
}

// body: MUDCRAB (skyrim/ui/MemberArrayDeletingDtor.cpp)
// sub_140904a30  name: FxResponseArgs<1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$00)
// sub_140904a30: FxResponseArgsBase-style ctor (2x0x18 array at +8, vtable at +0), optional delete when a2&1; returns this.
FxResponseArgs* FxResponseArgs::DeletingDtor_140904a30(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140904a30);
    ((Args_140904a30*)this)->~Args_140904a30();
    // Bit 0 of the flag requests a sized delete of the 0x40-byte object.
    if ((deleteFlag & 1) != 0)
        Args_140904a30::operator delete(this);
    return this;
}

namespace {
struct ArgsBase_140904a90 {
    void* vtbl;
    __forceinline ~ArgsBase_140904a90() { vtbl = FxResponseArgsBase_vftable; }
};
// the 3 values, 0x18 bytes each, destroyed through GFxValue::Release
struct ArgValues_140904a90 {
    unsigned char bytes[3 * 0x18];
    __forceinline ~ArgValues_140904a90() { CRT_EHVectorDestructorIterator(bytes, 0x18, 3, GFxValue_Release); }
};
struct Args_140904a90 : ArgsBase_140904a90 {
    ArgValues_140904a90 values;  // 08
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x58); }
};
}

// body: MUDCRAB (skyrim/ui/MemberArrayDeletingDtor.cpp)
// sub_140904a90  name: FxResponseArgs<2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$01)
// FxResponseArgsBase-style ctor: vector-construct at +8, set vptr, optional scalar delete (size 0x58).
void* FxResponseArgs::DeletingDtor_140904a90(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140904a90);
    ((Args_140904a90*)this)->~Args_140904a90();
    // Bit 0 of the flag requests a sized delete of the 0x58-byte object.
    if ((freeSelf & 1) != 0)
        Args_140904a90::operator delete(this);
    return this;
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

namespace {
struct ArgsBase_140904b50 {
    void* vtbl;
    __forceinline ~ArgsBase_140904b50() { vtbl = FxResponseArgsBase_vftable; }
};
// the 1 values, 0x18 bytes each, destroyed through GFxValue::Release
struct ArgValues_140904b50 {
    unsigned char bytes[1 * 0x18];
    __forceinline ~ArgValues_140904b50() { CRT_EHVectorDestructorIterator(bytes, 0x18, 1, GFxValue_Release); }
};
struct Args_140904b50 : ArgsBase_140904b50 {
    ArgValues_140904b50 values;  // 08
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x28); }
};
}

// body: MUDCRAB (skyrim/ui/MemberArrayDeletingDtor.cpp)
// sub_140904b50  name: FxResponseArgs<0>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$0A@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$0A@)
// Ctor for FxResponseArgsBase-style object: init 1-elem array at +8, set vtable, optional sized delete when flags&1.
void* FxResponseArgs::DeletingDtor_140904b50(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140904b50);
    ((Args_140904b50*)this)->~Args_140904b50();
    // Bit 0 of the flag requests a sized delete of the 0x28-byte object.
    if ((flags & 1) != 0)
        Args_140904b50::operator delete(this);
    return this;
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

namespace {
struct ArgsBase_1409506e0 {
    void* vtbl;
    __forceinline ~ArgsBase_1409506e0() { vtbl = FxResponseArgsBase_vftable; }
};
// the 7 values, 0x18 bytes each, destroyed through GFxValue::Release
struct ArgValues_1409506e0 {
    unsigned char bytes[7 * 0x18];
    __forceinline ~ArgValues_1409506e0() { CRT_EHVectorDestructorIterator(bytes, 0x18, 7, GFxValue_Release); }
};
struct Args_1409506e0 : ArgsBase_1409506e0 {
    ArgValues_1409506e0 values;  // 08
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0xb8); }
};
}

// body: MUDCRAB (skyrim/ui/MemberArrayDeletingDtor.cpp)
// sub_1409506e0  name: FxResponseArgs<6>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$05@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$05)
// FxResponseArgsBase vector-deleting dtor thunk: element-array dtor, vptr store, optional sized free.
void* FxResponseArgs::DeletingDtor_1409506e0(int flags /* src: GUESS (low) */) {
    SKD_FN(1409506e0);
    ((Args_1409506e0*)this)->~Args_1409506e0();
    // Bit 0 of the flag requests a sized delete of the 0xb8-byte object.
    if ((flags & 1) != 0)
        Args_1409506e0::operator delete(this);
    return this;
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

namespace {
struct ArgsBase_1409a3120 {
    void* vtbl;
    __forceinline ~ArgsBase_1409a3120() { vtbl = FxResponseArgsBase_vftable; }
};
// the 6 values, 0x18 bytes each, destroyed through GFxValue::Release
struct ArgValues_1409a3120 {
    unsigned char bytes[6 * 0x18];
    __forceinline ~ArgValues_1409a3120() { CRT_EHVectorDestructorIterator(bytes, 0x18, 6, GFxValue_Release); }
};
struct Args_1409a3120 : ArgsBase_1409a3120 {
    ArgValues_1409a3120 values;  // 08
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0xa0); }
};
}

// body: MUDCRAB (skyrim/ui/MemberArrayDeletingDtor.cpp)
// sub_1409a3120  name: FxResponseArgs<5>::`scalar deleting destructor'  // src: LE_MAP (??_G?$FxResponseArgs@$04@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$FxResponseArgs@$04)
// FxResponseArgsBase ctor (array member at +8, optional sized delete when flag bit0 set)
void* FxResponseArgs::DeletingDtor_1409a3120(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a3120);
    ((Args_1409a3120*)this)->~Args_1409a3120();
    // Bit 0 of the flag requests a sized delete of the 0xa0-byte object.
    if ((flags & 1) != 0)
        Args_1409a3120::operator delete(this);
    return this;
}
