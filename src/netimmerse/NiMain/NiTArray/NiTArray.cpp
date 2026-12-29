// NiTArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTArray.h
#include "types/NiTArray.h"
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
// Opaque_1403fb3c0_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fb3c0_elements;
extern "C" char DAT_141866248[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void ReleaseRefCountedSlot_b5ff0(void*);  // 1402b5ff0
extern "C" char DAT_1418d7550[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void ReleaseRefCountedPtr_473f0(void*);  // 1401473f0
extern "C" char DAT_1418fb570[];
extern "C" char DAT_141a46520[];
extern "C" long long NiSmartPointerRelease(void*);  // 140152030
extern "C" char DAT_141a47b00[];
extern "C" void BSTSmartPointer_Release_4da90(void* p);  // 14024da90
// Opaque_140f13200_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f13200_data;
extern "C" char DAT_141a4dd50[];
extern "C" long long NiPointer_Release_131d0(void*);  // 140f131d0
extern "C" char DAT_141a51d50[];
extern "C" long long NiPointer_Release_20e30(void* p);  // 140220e30
// Opaque_140f87a00_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f87a00_data;
extern "C" char DAT_141a5b778[];
extern "C" void NiPointer_NiTransformController_dtor(void*);  // 140f72890
// Opaque_140f87a60_storage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f87a60_storage;
// Opaque_140fb4720_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb4720_data;
extern "C" char DAT_141a65d58[];
extern "C" long long NiPointerRelease_b5fc0(void* p);  // 1402b5fc0
// Opaque_140fb47e0_storage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb47e0_storage;
extern "C" char DAT_141a65d78[];
extern "C" long long NiPointer_Release_b46f0(void* p);  // 140fb46f0
extern "C" char DAT_141a6cc98[];
extern "C" char DAT_141a6e9f0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_14152b1f0_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152b1f0_elements;
extern "C" char DAT_141b409f8[];
extern "C" long long NiPointer_Release_b29d0(void* refSlot);  // 1401b29d0
extern "C" char DAT_141b487c0[];
extern "C" char DAT_141b487e0[];

// sub_1403fb3c0  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (sets vtable, runs per-element dtor over the count header, then frees the buffer; folder is NiTArray)
// NiTArray<NiPointer<bhkRigidBody>> dtor body: set vtable, destroy elements, free block
void** NiTArray::Destruct_1403fb3c0() {
    SKD_FN(1403fb3c0);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtable = (void**)NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;  // src: GUESS (medium) vtable pointer returned as-is
    array->__vftable = NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;
    Opaque_1403fb3c0_elements* elements = (Opaque_1403fb3c0_elements*)array->data;  // src: GUESS (medium) element buffer, second field
    if (elements) {
        // capacity/count header sits 8 bytes before the element buffer
        unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium)
        try {
            CRT_EHVectorDestructorIterator(elements, 8, *header, ReleaseRefCountedSlot_b5ff0);
        } catch (...) {
            throw;
        }
        return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * (*header) + 8);
    }
    return vtable;  // src: GUESS (low)
}

// sub_1404b01b0  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (sets vtable on self, then frees member at +8; destructor-body shape)
// sub_1404b01b0: set NiTArray vtable on *a, then call sub_140eaca30(a->[+8]).
void NiTArray::Destruct_1404b01b0() {
    SKD_FN(1404b01b0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        self->__vftable = NiTArray_NiAVObject_Ptr_NiTMallocInterface_NiAVObject_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}

// sub_1405e1c50  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, runs element dtor over buffer via callback, then frees the count-prefixed buffer)
// NiTArray<NiPointer<NiNode>> dtor: reset vtable, destroy elements, free buffer
void** NiTArray::Destruct_1405e1c50() {
    SKD_FN(1405e1c50);
    clib::NiTArray<void>* self = (clib::NiTArray<void>*)this;
    try {
        void** vtbl = (void**)NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;  // src: GUESS (medium) vtable address, also stored into *self
        self->__vftable = NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;
        char* elements = (char*)self->data;  // src: GUESS (medium) element buffer pointer
        if (elements) {
            unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium) count stored 8 bytes before the data
            CRT_EHVectorDestructorIterator(elements, 8, *header, ReleaseRefCountedPtr_473f0);
            operator_delete_array_sized(header, 8ULL * *header + 8);
            return vtbl;
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140ee31b0  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (stores vtable, runs element dtor loop over count header, frees header block)
// sub_140ee31b0: NiTArray<NiPointer<NiAVObject>> dtor body (vtable store, element dtor loop, free header block)
void** NiTArray::Destruct_140ee31b0() {
    SKD_FN(140ee31b0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        void** vtbl = (void**)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_vftable;  // src: GUESS (medium)
        self->__vftable = NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_vftable;
        char* elements = (char*)self->data;  // src: GUESS (medium)
        if (elements) {
            // the element count is stored in the 8 bytes just before the data
            unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
            // dtor callback is NiSmartPointerRelease (sub_140152030)
            CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)(elements - 8), (void (*)(void*))NiSmartPointerRelease);
            // frees the header block (header + count * 8 + 8 bytes)
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8ULL * *header + 8);
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140eec900  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, destroys elements via dtor callback, then frees the buffer and its count header)
// NiTArray<NiPointer<NiRefObject>> dtor body: reset vtable, destroy elements, free buffer.
void** NiTArray::Destruct_140eec900() {
    SKD_FN(140eec900);
    clib::NiTArray<void>* self /* src: GUESS (high) */ = (clib::NiTArray<void>*)this;
    void** vtbl = (void**)NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject_vftable;  // src: GUESS (medium) vtable address reset on entry
    self->__vftable = NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject_vftable;
    char* data = (char*)self->data;  // src: GUESS (medium) element buffer, header sits 8 bytes before it
    if (data) {
        unsigned long long* header = (unsigned long long*)(data - 8);  // src: GUESS (medium) element count prefix
        CRT_EHVectorDestructorIterator(data, 8, *header, BSTSmartPointer_Release_4da90);
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * *header + 8);
    }
    return vtbl;  // src: GUESS (low)
}

// sub_140f13200  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, runs element dtor loop over buffer with count at data-8, then frees the block)
// sub_140f13200: NiTArray<NiPointer<...>> scalar-deleting-style destructor body (vtable reset, element dtor loop, free)
void** NiTArray::Destruct_140f13200() {
    SKD_FN(140f13200);
    clib::NiTArray<void>* self /* src: GUESS (high) */ = (clib::NiTArray<void>*)this;
    try {
        void** vtable = (void**)NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;  // src: GUESS (medium) (global written into self[0])
        self->__vftable = NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
        Opaque_140f13200_data* data = (Opaque_140f13200_data*)self->data;  // src: GUESS (medium) (element buffer at self+8)
        if (data) {
            unsigned long long* header = (unsigned long long*)((char*)data - 8);  // src: GUESS (medium) (count stored 8 bytes before data)
            CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)((char*)data - 8), (void (*)(void*))NiPointer_Release_131d0);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8ULL * *header + 8);
        }
        return vtable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f53080  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, frees element buffer via count stored before elements, dtor-body comment)
// NiTArray<NiPointer<NiControllerSequence>> dtor body: reset vtable, destroy elements, free buffer.
void** NiTArray::Destruct_140f53080() {
    SKD_FN(140f53080);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtable = (void**)NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;  // src: GUESS (medium) (vtable value stored into object)
    try {
        array->__vftable = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
        char* buffer = (char*)array->data;  // src: GUESS (medium) (element storage pointer)
        if (buffer) {
            char* header = buffer - 8;  // src: GUESS (medium) (count stored before elements)
            CRT_EHVectorDestructorIterator(buffer, 8, *(unsigned long long*)header, (void (*)(void*))NiPointer_Release_20e30);
            return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(
                header, 8ULL * *(unsigned long long*)header + 8);
        }
        return vtable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f530e0  name: NiTArray::~NiTArray  // src: GUESS (confidence: high) (sets vtable, runs element dtor over count-prefixed buffer, then frees it)
// NiTArray<NiPointer<NiControllerSequence>> destructor: set vtable, free count-prefixed data array.
void** NiTArray::Destruct_140f530e0() {
    SKD_FN(140f530e0);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtbl = (void**)NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;  // src: GUESS (medium) vtable pointer also returned
    array->__vftable = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
    char* data = (char*)array->data;  // src: GUESS (medium) element buffer
    if (data) {
        unsigned long long* header = (unsigned long long*)(data - 8);  // src: GUESS (medium) count prefix before data
        CRT_EHVectorDestructorIterator(data, 8, *header, (void (*)(void*))NiPointer_Release_20e30);
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8ULL * *header + 8);
    }
    return vtbl;  // src: GUESS (low)
}

// sub_140f87a00  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, loops element dtors over stored count, then frees the header-prefixed buffer)
// sub_140f87a00: NiTArray<NiPointer<NiTransformController>> dtor body (vtable reset, element dtor loop, free block)
void** NiTArray::Destruct_140f87a00() {
    SKD_FN(140f87a00);
    clib::NiTArray<void>* self /* src: GUESS (high) */ = (clib::NiTArray<void>*)this;
    void** vtbl = (void**)NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;  // src: GUESS (medium) vtable pointer reset at entry
    self->__vftable = NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;
    Opaque_140f87a00_data* data = (Opaque_140f87a00_data*)self->data;  // src: GUESS (medium) element buffer
    if (data) {
        unsigned long long* header = (unsigned long long*)((char*)data - 8);  // src: GUESS (medium) count stored before elements
        // element dtor is NiSmartPointer_Release (sub_140f72890)
        CRT_EHVectorDestructorIterator(data, 8, *header, NiPointer_NiTransformController_dtor);
        // frees the block starting at the count header
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8 * *header + 8);
    }
    return vtbl;  // src: GUESS (low)
}

// sub_140f87a60  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable, destroys elements via count header at storage-8, then frees the buffer)
// NiTArray<NiPointer<NiTransformController>> dtor body: reset vtable, destroy elements, free storage.
void** NiTArray::Destruct_140f87a60() {
    SKD_FN(140f87a60);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtblPtr;  // src: GUESS (medium) — vtable value written to the object and returned
    Opaque_140f87a60_storage* storage;  // src: GUESS (medium) — element buffer stored at offset 8
    unsigned long long* header;  // src: GUESS (medium) — count header placed just before the buffer
    try {
        vtblPtr = (void**)NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;
        array->__vftable = NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;
        storage = (Opaque_140f87a60_storage*)array->data;
        if (storage) {
            // count header sits 8 bytes before the element buffer
            header = (unsigned long long*)((char*)storage - 8);
            CRT_EHVectorDestructorIterator(storage, 8, *header, NiPointer_NiTransformController_dtor);
            // free block: header plus 8-byte elements
            operator_delete_array_sized(header, 8 * (*header) + 8);
        }
    } catch (...) {
        throw;
    }
    return vtblPtr;  // src: GUESS (low)
}

// sub_140fb4720  name: NiTArray::~NiTArray  // src: GUESS (confidence: high) (resets vtable, runs element dtor loop over count-prefixed buffer, then frees it)
// sub_140fb4720: NiTArray<NiPointer<BSTriShape>> destructor (vtable reset, element dtor loop, free buffer)
void NiTArray::Destruct_140fb4720() {
    SKD_FN(140fb4720);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        self->__vftable = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;  // src: GUESS (medium) vtable reset
        Opaque_140fb4720_data* data = (Opaque_140fb4720_data*)self->data;  // src: GUESS (medium) element buffer
        if (data) {
            u64* header = (u64*)data - 1;  // src: GUESS (high) count stored 8 bytes before data
            CRT_EHVectorDestructorIterator(data, 8ULL, *header, (void (*)(void*))NiPointerRelease_b5fc0);
            operator_delete_array_sized(header, 8ULL * *header + 8ULL);
        }
    } catch (...) {
        throw;
    }
}

// sub_140fb47e0  name: NiTArray::~NiTArray  // src: GUESS (confidence: high) (resets vtable, destroys elements via dtor callback, frees count-prefixed storage)
// NiTArray<NiPointer<BSTriShape>> destructor: reset vtable, destroy elements, free storage.
void** NiTArray::Destruct_140fb47e0() {
    SKD_FN(140fb47e0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtblSlot = (void**)NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;  // src: GUESS (medium) (same value written to *self)
    self->__vftable = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;
    Opaque_140fb47e0_storage* storage = (Opaque_140fb47e0_storage*)self->data;  // src: GUESS (medium) (array data pointer at +8)
    if (storage) {
        // Count is stored in the 8 bytes before the data; elements are destroyed before the block is freed.
        unsigned long long* header = (unsigned long long*)((char*)storage - 8);  // src: GUESS (medium) (count stored before data)
        CRT_EHVectorDestructorIterator(storage, 8, *header, (void (*)(void*))NiPointerRelease_b5fc0);
        return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(header, 8ULL * *header + 8);
    }
    return vtblSlot;  // src: GUESS (low)
}

// sub_140fb4840  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (stores vtable, runs element dtor loop over count header, then frees the block)
// sub_140fb4840: NiTArray<NiPointer<NiGeometry>> destructor body (vtable store, element dtor loop, free)
void** NiTArray::Destruct_140fb4840() {
    SKD_FN(140fb4840);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtable;  // src: GUESS (medium) (vtable address stored into object)
    try {
        vtable = (void**)NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;
        array->__vftable = NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;
        unsigned long long elements = (unsigned long long)array->data;  // src: GUESS (medium) (data pointer, header sits 8 bytes before it)
        if (elements) {
            unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium) (count stored in header)
            CRT_EHVectorDestructorIterator((void*)elements, 8, *header, (void (*)(void*))NiPointer_Release_b46f0);
            return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(
                header, 8ULL * *header + 8ULL);
        }
    } catch (...) {
        throw;
    }
    return vtable;  // src: GUESS (low)
}

// sub_140fe1ad0  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable to the NiTArray specialization, then frees the buffer at self[1])
// Sets NiTArray<NiPointer<NiAVObject>> vtable on *self and calls sub_140eaca30(self[1]).
void NiTArray::Destruct_140fe1ad0() {
    SKD_FN(140fe1ad0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        self->__vftable = NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_vftable;
        ((void (*)(const char* buffer /* src: GUESS (low) */))crt_NiFree)((char*)self->data);
    } catch (...) {
        throw;
    }
}

// sub_140fe1b00  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (resets vtable on self, then frees the buffer held at self[1]; destructor body)
// sub_140fe1b00: set NiTArray<NiPointer<NiAVObject>> vtable on *a1, then call sub_140eaca30(a1[1]).
void NiTArray::Destruct_140fe1b00() {
    SKD_FN(140fe1b00);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        self->__vftable = NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}

// sub_140fece80  name: NiTArray::~NiTArray  // src: GUESS (confidence: high) (resets vtable, frees data buffer at offset 8, conditionally deletes self with size 0x18 scalar delet)
void* NiTArray::Destruct_140fece80(char flags /* src: GUESS (medium) */) {
    SKD_FN(140fece80);
    clib::NiTArray<void>* self /* src: GUESS (high) */ = (clib::NiTArray<void>*)this;
    self->__vftable = NiTArray_NiNode_Ptr_vftable;
    crt_NiFree((char*)self->data);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_14152b1f0  name: NiTArray::~NiTArray  // src: GUESS (confidence: high) (resets vtable, destroys elements via dtor callback, frees count-prefixed block)
// NiTArray<NiPointer<NiTexture>> scalar deleting-core dtor: reset vtbl, destroy elements, free block.
void** NiTArray::Destruct_14152b1f0() {
    SKD_FN(14152b1f0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    void** vtbl = (void**)NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;  // src: GUESS (medium) vtable value returned on the empty path
    try {
        self->__vftable = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
        Opaque_14152b1f0_elements* elements = (Opaque_14152b1f0_elements*)self->data;  // src: GUESS (medium) element buffer pointer
        if (elements) {
            unsigned long long* count_header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) count stored before the elements
            CRT_EHVectorDestructorIterator(elements, 8, *count_header, (void (*)(void*))NiPointer_Release_b29d0);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(count_header, 8 * (*count_header) + 8);
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1415549b0  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (stores vtable into self, then releases the array at self[1]; destructor-body shape)
// sub_1415549b0: NiTArray<ImageSpaceEffectParam*> teardown thunk - set vtable, release member array
void NiTArray::Destruct_1415549b0() {
    SKD_FN(1415549b0);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        // store the vtable pointer first, then release the array held at self[1]
        self->__vftable = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}

// sub_141554a40  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (sets NiTArray vtable in slot 0, then frees data pointer in slot 1)
// sub_141554a40: set NiTArray vtable at *a1, then call sub_140eaca30(a1[1]).
void NiTArray::Destruct_141554a40() {
    SKD_FN(141554a40);
    clib::NiTArray<void>* array /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        // Slot 0 holds the NiTArray vtable; slot 1 is the data pointer passed on.
        array->__vftable = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}

// sub_141554a70  name: NiTArray::~NiTArray  // src: GUESS (confidence: medium) (installs vtable at offset 0, then frees the buffer at +8; destructor body)
// sub_141554a70: NiTArray<ImageSpaceTexture*> dtor-like thunk: set vtable, release buffer at +8.
void NiTArray::Destruct_141554a70() {
    SKD_FN(141554a70);
    clib::NiTArray<void>* self /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    try {
        // Install the vtable pointer, then free the buffer stored at +8.
        self->__vftable = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;
        ((void (*)(const char* buffer /* src: GUESS (medium) */))crt_NiFree)((char*)self->data);
    } catch (...) {
        throw;
    }
}
