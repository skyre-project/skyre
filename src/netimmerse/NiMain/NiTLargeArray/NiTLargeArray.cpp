// NiTLargeArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTLargeArray.h
#include "types/NiTLargeArray.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
// NiTLargeArray<NiPointer<NiObject>> dtor: set vtable, destroy elements and free block if data present
namespace {
// Struct_140ee89c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee89c0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long elements;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee89c0_self) == 0x10, "Struct_140ee89c0_self layout");
}
extern "C" char DAT_141a470a8[];
extern "C" void NiPointer_Release_9aef0(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
struct NiObject;
// Opaque_140ee8a80_vtbl: an object the code only passes on, never accesses (the NiTLargeArray vtable, stored and returned); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140ee8a80_vtbl;
namespace {
// Struct_140ee8a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8a80_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* elements;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8a80_self) == 0x10, "Struct_140ee8a80_self layout");
}
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */);
extern "C" char DAT_141a470c8[];
// sub_141084a40: NiTLargeArray<hkNiTriStripsData> dtor body (set vtable, destroy elements, free block)
namespace {
// Struct_141084a40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084a40_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* elements;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141084a40_self) == 0x10, "Struct_141084a40_self layout");
}
extern "C" char DAT_141a83b18[];
extern "C" void NiPointer_dtor_f84d0(void*);
namespace {
// Struct_141084aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084aa0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* elements;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141084aa0_self) == 0x10, "Struct_141084aa0_self layout");
}
// Opaque_141084b40_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141084b40_elements;
extern "C" void operator_delete_sized(void*, unsigned long long);
// NiTLargeArray<hkNiTriStripsData> vtable init + conditional array free (sub_14108ba90)
namespace {
// Struct_14108ba90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108ba90_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* arrayData;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108ba90_self) == 0x18, "Struct_14108ba90_self layout");
}

// sub_140ee89c0  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: high) (sets vtable on self, destroys elements via dtor callback, then frees the block)
// NiTLargeArray<NiPointer<NiObject>> dtor: set vtable, destroy elements and free block if data present
void** NiTLargeArray::Destruct_140ee89c0() {
    SKD_FN(140ee89c0);
    Struct_140ee89c0_self* self /* src: GUESS (medium) */ = (Struct_140ee89c0_self*)this;
    void** vtblPtr;  // src: GUESS (medium)
    try {
        vtblPtr = (void**)NiTLargeArray_NiPointer_NiObject_NiTNewInterface_NiPointer_NiObject_vftable;
        self->vtbl = NiTLargeArray_NiPointer_NiObject_NiTNewInterface_NiPointer_NiObject_vftable;
        unsigned long long elements = self->elements;  // src: GUESS (medium)
        if (elements) {
            // the element count sits in the 8 bytes just before the element data
            unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator((void*)elements, 8, *(unsigned long long*)(elements - 8), (void (*)(void*))NiPointer_Release_9aef0);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * *header + 8);
        }
        return vtblPtr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140ee8a80  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: high) (resets vtable, destroys elements via loop, frees header block; does not delete self)
// NiTLargeArray<NiPointer<NiObject>> destructor: vtable reset, element dtor loop, free header.
void** NiTLargeArray::Destruct_140ee8a80() {
    SKD_FN(140ee8a80);
    Struct_140ee8a80_self* self /* src: GUESS (high) */ = (Struct_140ee8a80_self*)this;
    Opaque_140ee8a80_vtbl* vtable = (Opaque_140ee8a80_vtbl*)NiTLargeArray_NiPointer_NiObject_NiTNewInterface_NiPointer_NiObject_vftable;  // src: GUESS (medium) vtable pointer reused as return value
    try {
        self->vtbl = NiTLargeArray_NiPointer_NiObject_NiTNewInterface_NiPointer_NiObject_vftable;
        NiObject** elements = (NiObject**)self->elements;  // src: GUESS (medium) data pointer at self+8 (NiPointer<NiObject> slots, 8 bytes each)
        if (elements) {
            // element count is stored in the 8 bytes just before the data
            u64* header = (u64*)elements - 1;  // src: GUESS (high)
            CRT_EHVectorDestructorIterator(elements, 8, *header, NiPointer_Release_9aef0);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * *header + 8);
        }
    } catch (...) {
        throw;
    }
    return (void**)vtable;  // src: GUESS (low)
}

// sub_140ee8b40  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: medium) (resets vtable to NiTLargeArray then frees the buffer at +8, destructor pattern)
// sub_140ee8b40: set NiTLargeArray<unsigned int> vtable at [0], then call sub_140eaca30(this->[+8]).
void NiTLargeArray::Destruct_140ee8b40() {
    SKD_FN(140ee8b40);
    clib::NiTLargeArray<void>* self /* src: GUESS (medium) */ = (clib::NiTLargeArray<void>*)this;
    try {
        // write the NiTLargeArray vtable pointer into the object header
        self->__vftable = NiTLargeArray_int_NiTMallocInterface_int_vftable;
        crt_NiFree(((char**)self)[1]);
    } catch (...) {
        throw;
    }
}

// sub_141084a40  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: medium) (sets vtable, destroys count-prefixed element buffer, then frees the header block)
// sub_141084a40: NiTLargeArray<hkNiTriStripsData> dtor body (set vtable, destroy elements, free block)
void** NiTLargeArray::Destruct_141084a40() {
    SKD_FN(141084a40);
    Struct_141084a40_self* self /* src: GUESS (medium) */ = (Struct_141084a40_self*)this;
    void** vtable_ptr = (void**)NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;  // src: GUESS (medium) vtable address, returned when no elements
    try {
        self->vtbl = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;  // install the array vtable first
        void* elements = self->elements;  // src: GUESS (medium) element buffer pointer
        if (elements) {
            unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) count stored before the buffer
            // destroy each element, using sub_1402f84d0 as the per-element dtor
            CRT_EHVectorDestructorIterator(elements, 0x10, *(unsigned long long*)((char*)elements - 8), NiPointer_dtor_f84d0);
            // free the header block (count + elements), size = 8 + 16 * count
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 0x10ULL * *header + 8);
        }
        return vtable_ptr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141084aa0  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: medium) (sets vtable, destroys elements with count from header, frees the block; destructor body)
void** NiTLargeArray::Destruct_141084aa0() {
    SKD_FN(141084aa0);
    Struct_141084aa0_self* self /* src: GUESS (high) */ = (Struct_141084aa0_self*)this;
    void** vtable = (void**)NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;  // src: GUESS (high) vtable global
    self->vtbl = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
    char* elements = (char*)self->elements;  // src: GUESS (medium) element block at +8
    if (elements) {
        // The element count sits in an 8-byte header just before the data.
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 0x10, *header, NiPointer_dtor_f84d0);
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(header, 0x10 * (*header) + 8);
    }
    return vtable;  // src: GUESS (low)
}

// sub_141084b40  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: high) (resets vtable, frees element array via count header, deletes self when flag bit set)
// NiTLargeArray<hkNiTriStripsData> dtor (conditional delete): frees element array, optional delete of object.
void* NiTLargeArray::Destruct_141084b40(char freeSelf /* src: GUESS (medium) */) {
    SKD_FN(141084b40);
    clib::NiTLargeArray<void>* self /* src: GUESS (high) */ = (clib::NiTLargeArray<void>*)this;
    try {
        self->__vftable = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
        Opaque_141084b40_elements* elements = (Opaque_141084b40_elements*)self->data;  // src: GUESS (medium)
        if (elements) {
            // element count is stored in the 8 bytes just before the array
            u64* header = (u64*)((char*)elements - 8);  // src: GUESS (medium) [retyped header -> u64*: GUESS (confidence: low), read off the code]
            CRT_EHVectorDestructorIterator(elements, 0x10, *header, NiPointer_dtor_f84d0);
            operator_delete_array_sized(header, 0x10ULL * *header + 8);
        }
        if ((freeSelf & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x20);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14108ba90  name: NiTLargeArray::~NiTLargeArray  // src: GUESS (confidence: medium) (resets vtable at self+8, then frees the count-prefixed element array at self+0x10 with a destructor )
// NiTLargeArray<hkNiTriStripsData> vtable init + conditional array free (sub_14108ba90)
void** NiTLargeArray::Destruct_14108ba90() {
    SKD_FN(14108ba90);
    Struct_14108ba90_self* self /* src: GUESS (medium) */ = (Struct_14108ba90_self*)this;
    void** vtable = (void**)NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;  // src: GUESS (medium) (global vtable address stored into object)
    self->unk08 = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
    char* arrayData = (char*)self->arrayData;  // src: GUESS (medium) (array pointer at +0x10)
    if (arrayData) {
        // Element count is stored in the 8 bytes just before the element data.
        unsigned long long* allocHeader = (unsigned long long*)(arrayData - 8);  // src: GUESS (medium) (count prefix before data)
        ((void (*)(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void*) /* src: GUESS (medium) */))CRT_EHVectorDestructorIterator)(arrayData, 0x10, *allocHeader, NiPointer_dtor_f84d0);
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(allocHeader, 0x10 * (*allocHeader) + 8);
    }
    return vtable;  // src: GUESS (low)
}
