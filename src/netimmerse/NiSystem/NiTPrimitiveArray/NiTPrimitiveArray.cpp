// NiTPrimitiveArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTPrimitiveArray.h
#include "types/NiTPrimitiveArray.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401c7090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c7090_self {
    unsigned char _pad_0[0x8];
    char* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7090_self) == 0x10, "Struct_1401c7090_self layout");
}

namespace {
// Struct_1402f8de0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8de0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8de0_obj) == 0x10, "Struct_1402f8de0_obj layout");
}

namespace {
// Struct_1404b02e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b02e0_self {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b02e0_self) == 0x10, "Struct_1404b02e0_self layout");
}

namespace {
// Struct_140eebb50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eebb50_self {
    char* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140eebb50_self) == 0x10, "Struct_140eebb50_self layout");
}

namespace {
// Struct_140eee2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eee2c0_self {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140eee2c0_self) == 0x10, "Struct_140eee2c0_self layout");
}

namespace {
// Struct_140f3e2a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f3e2a0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f3e2a0_obj) == 0x10, "Struct_140f3e2a0_obj layout");
}

namespace {
// Struct_140fa3cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa3cd0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa3cd0_self) == 0x10, "Struct_140fa3cd0_self layout");
}

namespace {
// Struct_14152b510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152b510_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152b510_self) == 0x10, "Struct_14152b510_self layout");
}

namespace {
// Struct_141551ec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141551ec0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141551ec0_self) == 0x10, "Struct_141551ec0_self layout");
}

namespace {
// Struct_141554c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141554c30_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141554c30_self) == 0x10, "Struct_141554c30_self layout");
}

namespace {
// Struct_141554cd0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141554cd0_base {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141554cd0_base) == 0x10, "Struct_141554cd0_base layout");
}
extern "C" char DAT_1417f5d88[];
extern "C" void crt_NiFree(char* str) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417f5d68[];
extern "C" char DAT_141803408[];
extern "C" char DAT_14182cf58[];
extern "C" char DAT_1418d7550[];
extern "C" char DAT_141953fd0[];
extern "C" char DAT_141a47ae0[];
extern "C" char DAT_141a480a8[];
extern "C" char DAT_141a4f8f8[];
namespace {
struct ArrHdr {
    void* vt;
    char* buf;
};
}
extern "C" char DAT_141a512c0[];
extern "C" char DAT_141a55828[];
extern "C" char DAT_141a61030[];
extern "C" char DAT_141a6cc98[];
extern "C" char DAT_141a6e9f0[];
extern "C" char DAT_141b32938[];
extern "C" char DAT_141b40a18[];
extern "C" char DAT_141b47fa0[];
extern "C" char DAT_141b48820[];
extern "C" char DAT_141b48800[];
extern "C" char DAT_141b487c0[];
extern "C" char DAT_141b487e0[];
extern "C" void CombatManager_AddLocalActor(char* self, TESObjectREFR* obj);  // 140853180
extern "C" void SpectatorPackage_AddThreatFromActorToCombatTarget(char* self, Actor* actor);  // 1407c1530

// sub_1401c7090  name: NiTPrimitiveArray<BGSAddonNode * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<BGSAddonNode * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting dtor for NiTArray<BGSAddonNode*>: vtbl store, member teardown, conditional free(0x18)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401c7090);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    *(void**)self = NiTArray_BGSAddonNode_Ptr_NiTMallocInterface_BGSAddonNode_Ptr_vftable;
    crt_NiFree(((Struct_1401c7090_self*)self)->elements);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1401c70e0  name: NiTPrimitiveArray<TESObjectCELL * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<TESObjectCELL * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor of NiTArray<TESObjectCELL*> (vtable store, member dtor, optional free of 0x18 bytes)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_TESObjectCELL(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1401c70e0);
    void** self /* src: GUESS (medium) */ = (void**)this;
    self[0] = NiTArray_TESObjectCELL_Ptr_NiTMallocInterface_TESObjectCELL_Ptr_vftable;  // vtable slot
    crt_NiFree((char*)self[1]);  // destroy the member at slot 1 (src: GUESS (low))
    if ((freeFlag & 1) != 0)  // deleting variant: release the object
        operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;  // src: GUESS (low)
}

// sub_1402f8de0  name: NiTPrimitiveArray::~NiTPrimitiveArray  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtable, frees buffer at +0x8, conditionally frees 0x18-byte object)
// scalar deleting destructor for NiTArray<BSAnimNoteReceiverType*> (size 0x18)
void* NiTPrimitiveArray::DeletingDtor_BSAnimNoteReceiverType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f8de0);
    Struct_1402f8de0_obj* obj = (Struct_1402f8de0_obj*)this;  // src: GUESS (medium)
    obj->vtbl = NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Ptr_vftable;
    // free the element buffer stored at +0x8
    crt_NiFree(obj->elements);  // src: GUESS (low)
    // bit 0 requests freeing the 0x18-byte object after the destructor body
    if (flags & 1)
        operator_delete_sized(obj, 0x18);
    return obj;  // src: GUESS (low)
}

// sub_1403184f0  name: NiTPrimitiveArray<BGSCameraPath * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<BGSCameraPath * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// sub_1403184f0: scalar deleting destructor (vftable store, member cleanup, optional free of 0x18-byte object)
void* NiTPrimitiveArray::DeletingDtor_BGSCameraPath(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1403184f0);
    NiTPrimitiveArray* obj /* src: GUESS (medium) */ = this;
    void** self = (void**)obj;  // src: GUESS (low)
    try {
        self[0] = NiTArray_BGSCameraPath_Ptr_NiTMallocInterface_BGSCameraPath_Ptr_vftable;
        crt_NiFree((char*)self[1]);
        if ((freeFlag & 1) != 0)
            operator_delete_sized(obj, 0x18);
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_1404b02e0  name: NiTPrimitiveArray<NiAVObject * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<NiAVObject * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// sub_1404b02e0: scalar deleting destructor for NiTArray<NiAVObject*>; clears vtable, destroys member at +8, frees if a2&1.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_NiAVObject(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1404b02e0);
    Struct_1404b02e0_self* self = (Struct_1404b02e0_self*)this;  // src: GUESS (medium)
    self->vtbl = NiTArray_NiAVObject_Ptr_NiTMallocInterface_NiAVObject_Ptr_vftable;
    crt_NiFree(self->elements);
    // bit 0 of the flags argument requests freeing the 0x18-byte object
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;
}

// sub_140854a10  name: NiTPrimitiveArray<CombatGroup * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<CombatGroup * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<CombatGroup*> scalar deleting destructor: reset vtable, tear down +8 member, free if flag bit 0.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_CombatGroup(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140854a10);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Reset the vtable first, then destroy the +8 member before the optional free.
    *self = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;
    crt_NiFree((char*)self[1]);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;
}

namespace {
struct PrimitiveArray140eebb50 {
    const void* vtbl;
    void* data;
    ~PrimitiveArray140eebb50() {
        vtbl = NiTArray_short_NiTMallocInterface_short_vftable;
        crt_NiFree((char*)data);
    }
};
}

// sub_140eebb50  name: NiTPrimitiveArray<unsigned short>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<unsigned short,NiTMallocInterface<unsigned short> >; the LE vtable of the class has the same number of slots and this function there)
// sub_140eebb50: scalar deleting destructor for NiTArray<unsigned short> (size 0x18 delete when flags&1)
// body: MUDCRAB (gamebryo/nimain/NiTPrimitiveArray_ushort__eebb50.cpp)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_UShort(unsigned int flags /* src: GUESS (medium) (bit 0 selects delete-this) */) noexcept {
    SKD_FN(140eebb50);
    ((PrimitiveArray140eebb50*)this)->~PrimitiveArray140eebb50();
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

namespace {
struct PrimitiveArray140eee2c0 {
    const void* vtbl;
    void* data;
    ~PrimitiveArray140eee2c0() {
        vtbl = NiTArray_int_NiTMallocInterface_int_vftable;
        crt_NiFree((char*)data);
    }
};
}

// sub_140eee2c0  name: NiTPrimitiveArray<unsigned int>::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTPrimitiveArray@I@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTPrimitiveArray@I)
// NiTArray<unsigned int,...> scalar deleting destructor (sub_140eee2c0)
// body: MUDCRAB (gamebryo/nimain/NiTPrimitiveArray_uint__eee2c0.cpp)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140eee2c0);
    ((PrimitiveArray140eee2c0*)this)->~PrimitiveArray140eee2c0();
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140f1af80  name: NiTPrimitiveArray<char * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<char * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor: sets vtable, destroys data buffer at +8, frees 0x18-byte object if flag bit0 set; returns this
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_Char(unsigned int flag /* src: GUESS (medium) (bit0 selects whether to free the object) */) {
    SKD_FN(140f1af80);
    NiTPrimitiveArray* self = this;
    ArrHdr* hdr = (ArrHdr*)self;  // src: GUESS (medium) (header view of self: vtable at +0, buffer at +8)
    try {
        hdr->vt = NiTArray_char_Ptr_NiTMallocInterface_char_Ptr_vftable;
        crt_NiFree(hdr->buf);
        if (flag & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_140f3e2a0  name: NiTPrimitiveArray<NiBoundingVolume * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<NiBoundingVolume * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiBoundingVolume*>: reset vtable, tear down storage, optionally free (size 0x18)
void* NiTPrimitiveArray::DeletingDtor_NiBoundingVolume(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f3e2a0);
    Struct_140f3e2a0_obj* obj = (Struct_140f3e2a0_obj*)this;  // src: GUESS (medium)
    try {
        obj->vtbl = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;
        crt_NiFree(obj->elements);  // src: GUESS (low)
        // bit 0 of flags requests freeing the object itself (size 0x18)
        if (flags & 1)
            operator_delete_sized(obj, 0x18);
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_140f6a740  name: NiTPrimitiveArray<BSAnimNoteListener::BSAnimReceiverType * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<BSAnimNoteListener::BSAnimReceiverType * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// Scalar deleting destructor for NiTArray<BSAnimReceiverType*>: resets vtable, destroys member at +8, frees if a2&1.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_BSAnimReceiverType(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140f6a740);
    NiTPrimitiveArray* self /* src: GUESS (medium) */ = this;
    try {
        *(char**)self = NiTArray_BSAnimNoteListener_BSAnimReceiverType_Ptr_vftable;  // reset vtable to the NiTPrimitiveArray vtable
        crt_NiFree(*((char**)self + 1));  // destroy the member at +8 (src: GUESS (low))
        if ((freeFlag & 1) != 0)  // scalar deleting dtor: free only when bit 0 is set
            operator_delete_sized(self, 0x18);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fa3cd0  name: NiTPrimitiveArray<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiTObjectArray<NiPointer<NiAVObject>>*> (size 0x18 free)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_NiTObjectArray(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fa3cd0);
    Struct_140fa3cd0_self* self /* src: GUESS (high) */ = (Struct_140fa3cd0_self*)this;
    try {
        self->vtbl = NiTArray_NiPointer_NiAVObject_Ptr_vftable;
        crt_NiFree(self->elements);  // src: GUESS (low)
        // bit 0 of flags requests freeing the 0x18-byte object
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return (NiTPrimitiveArray*)self;  // src: GUESS (low)
}

// sub_140fe1b90  name: NiTPrimitiveArray<NiPointer<NiAVObject> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTPrimitiveArray@V?$NiPointer@VNiAVObject@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTPrimitiveArray@V?$NiPointer@VNiAVObject@@@@)
// scalar deleting destructor for NiTArray<NiPointer<NiAVObject>> (vtbl 0x141a6cc98): destroy data, optional free
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_NiPointer(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fe1b90);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    // reset vtable pointer before tearing down the data buffer
    *(char**)self = NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_vftable;
    crt_NiFree(*((char**)self + 1));  // src: GUESS (low)
    // bit 0 set means the object itself was heap-allocated and must be freed
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140fed070  name: NiTArray<NiTPrimitiveSet<NiNode*>*>::~NiTArray  // src: GUESS (confidence: medium) (scalar deleting destructor comment)
NiTPrimitiveArray* NiTPrimitiveArray::Destruct_140fed070(char freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140fed070);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        self[0] = NiTArray_NiNode_Ptr_vftable;
        crt_NiFree((char*)self[1]);  // src: GUESS (low)
        if (freeSelf & 1)
            operator_delete_sized(self, 0x18u);
    } catch (...) {
        throw;
    }
    return (NiTPrimitiveArray*)self;  // src: GUESS (low)
}

// sub_141507c70  name: NiTPrimitiveArray<ImageSpaceEffect * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<ImageSpaceEffect * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// sub_141507c70: scalar deleting destructor (NiTArray<ImageSpaceEffect*>): vtbl store, member dtor at +8, optional sized delete(0x18).
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_ImageSpaceEffect(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141507c70);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    void** object = (void**)self;  // src: GUESS (medium) (same object viewed as slot array)
    *object = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
    crt_NiFree((char*)object[1]);  // member destructor at +8
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x18);  // deleting variant: free 0x18-byte block
    return self;  // src: GUESS (low)
}

// sub_14152b510  name: NiTPrimitiveArray<BSGraphics::TextureFilterMode>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<BSGraphics::TextureFilterMode>::`scalar deleting destructor', vtable sim 0.68)
// Scalar deleting destructor for NiTArray<TextureFilterMode>: reset vtable, release buffer, optionally free 0x18-byte object.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_TextureFilterMode(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14152b510);
    Struct_14152b510_self* self /* src: GUESS (high) */ = (Struct_14152b510_self*)this;
    // Reset vtable to the NiTArray base before releasing the buffer at +0x8.
    self->vtbl = NiTArray_NiTMallocInterface_BSGraphics_TextureFilterMode_vftable;
    crt_NiFree(self->elements);
    // Bit 0 requests freeing the 0x18-byte object itself.
    if (freeFlags & 1)
        operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;
}

// sub_141551ec0  name: NiTPrimitiveArray<bool>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<bool>::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<bool> scalar deleting destructor (size 0x18 when freed).
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_bool(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141551ec0);
    Struct_141551ec0_self* self /* src: GUESS (high) */ = (Struct_141551ec0_self*)this;
    // Store the vtable pointer first, then release the owned array at +8.
    self->vtbl = NiTArray_bool_NiTMallocInterface_bool_vftable;
    crt_NiFree(self->elements);
    // Bit 0 of the flag requests freeing the object's memory (0x18 bytes).
    if (freeFlag & 1)
        operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;
}

// sub_141554be0  name: NiTPrimitiveArray<int * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<int * __ptr64>::`scalar deleting destructor', tufill sim 0.68)
// Scalar deleting destructor for NiTArray<int>: sets vtable, releases buffer at +8, optionally frees (size 0x18).
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_Int(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(141554be0);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    try {
        // vtable pointer is at offset 0
        *(void**)self = NiTArray_int_NiTMallocInterface_int_vftable_2;
        // buffer pointer at +8 is released first
        crt_NiFree(((Struct_1401c7090_self*)self)->elements);  // src: GUESS (low)
        // bit 0 of the flag selects whether the object memory itself is freed
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x18);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141554c30  name: NiTPrimitiveArray<ImageSpaceEffect::EffectInput * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<ImageSpaceEffect::EffectInput * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_EffectInput(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141554c30);
    Struct_141554c30_self* self = (Struct_141554c30_self*)this;
    // Reset the vtable pointer at offset 0 to the NiTArray base vtable.
    self->vtbl = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
    // Offset 0x8 holds the element buffer; release it before the object itself.
    crt_NiFree(self->elements);
    // Bit 0 of flags requests freeing the object memory (deleting-destructor behaviour).
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((char*)self, 0x18);
    return (NiTPrimitiveArray*)self;
}

// sub_141554c80  name: NiTPrimitiveArray<ImageSpaceEffectParam * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<ImageSpaceEffectParam * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// NiTArray<ImageSpaceEffectParam*> scalar deleting destructor: reset vtable, destroy storage, optionally free (size 0x18).
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_ImageSpaceEffectParam(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(141554c80);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    try {
        *(void**)self = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;  // reset vtable before teardown
        crt_NiFree(*((char**)self + 1));  // src: GUESS (low)
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x18);  // free the object, size 0x18
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141554cd0  name: NiTPrimitiveArray<ImageSpaceTexture * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<ImageSpaceTexture * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// sub_141554cd0: scalar deleting destructor for NiTArray<ImageSpaceTexture*>; frees 0x18 bytes when a2&1.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_ImageSpaceTexture(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(141554cd0);
    NiTPrimitiveArray* self /* src: GUESS (high) */ = this;
    Struct_141554cd0_base* base = (Struct_141554cd0_base*)self;  // src: GUESS (medium) (same object viewed as bytes for offset writes)
    base->vtbl = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;  // reset vtable pointer at offset 0
    crt_NiFree(base->elements);  // release the member buffer at +8
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x18);  // delete flag set: free the 0x18-byte object
    return self;  // src: GUESS (low)
}
