// NiFormArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFormArray.h
#include "types/NiFormArray.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct NiFormArray;

namespace {
// Struct_140317e60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140317e60_this {
    unsigned char _pad_0[0x20];
    unsigned char cameraPaths[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140317e60_this) == 0x28, "Struct_140317e60_this layout");
}

namespace {
// Struct_1403b82f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b82f0_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x1C];          // 20  src: SHAPE (embedded object: address only)
    int unk3C;                          // 3C
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1403b82f0_this) == 0x48, "Struct_1403b82f0_this layout");
}
extern "C" void crt_NiFree(const char* str) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_14182ce10[];
extern "C" char vtbl_14182ce30[];
extern "C" char vtbl_14182cf68[];
extern "C" void sub_140318470(void*);
namespace {
struct PrimArr {
    void* vt;
    long long reserved;  // src: GUESS (low) (zeroed, never read here)
    unsigned size;  // src: GUESS (medium) (zeroed, documented as size 0)
    unsigned grow;  // src: GUESS (medium) (set to 0x10000, documented as capacity/grow)
    __forceinline PrimArr() {
        size = 0;
        grow = 0x10000;
        reserved = 0;
        vt = vtbl_14182cf68;
    }
    __forceinline ~PrimArr() { sub_140318470(this); }
};
}
extern "C" char DAT_14182ce30[];
extern "C" int DAT_1431e0170;
extern "C" void NiTLargeArray_SetSize_4afc0(NiFormArray* self, unsigned int newCapacity);  // 14024afc0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

// sub_140317d20  name: NiFormArray::`scalar deleting destructor'  // src: LE_MAP (??_GNiFormArray@@UAEPAXI@Z, matched by vtable slot 0x0 of NiFormArray)
// scalar deleting destructor of NiTLargeArray<TESForm*> (sub_140317d20)
#include "call_noexcept.h"

NiFormArray* NiFormArray::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140317d20);
    // reset the vtable to the base class before tearing down the members
    *(void**)this = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)this->_data);  // src: GUESS (low)
    // bit 0 set: the deleting variant also frees the object's memory
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140317e60  name: NiFormArray::NiFormArray  // src: GUESS (confidence: medium) (vtable install and embedded array init)
// sub_140317e60 -- NiFormArray-style container constructor: zeroes the head (+8/+0x10/+0x18),
// count word +0x1c = 1, installs vtable (NiFormArray), and initialises the embedded primitive-array
// sub-object at +0x20 (vtable NiTPrimitiveArray<BGSCameraPath*>, size 0, capacity/grow 0x10000).
NiFormArray* NiFormArray::Construct() {
    SKD_FN(140317e60);
    try {
        *(long long*)&this->_capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member NiFormArray)
        this->_growthSize = 1;  // count word
        this->_size = 0;
        this->_data = nullptr;
        *(void**)this = vtbl_14182ce30;
        new ((char*)((Struct_140317e60_this*)this)->cameraPaths) PrimArr();
    } catch (...) { throw; }
    return this;
}

// sub_140318470  name: NiFormArray::InitDefaultSlots  // src: GUESS (confidence: low) (stores a global pointer into slot[0], passes slot[1] onward; called from NiFormArray constructor)
void NiFormArray::InitDefaultSlots() {
    SKD_FN(140318470);
    try {
        *(char**)this = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
        crt_NiFree((char*)((void**)this)[1]);
    } catch (...) {
        throw;
    }
}
