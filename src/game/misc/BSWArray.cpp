// BSWArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWArray.h
#include "types/BSWArray.h"
#include "types/NiExtraData.h"
#include "types/NiIntegersExtraData.h"
#include "types/NiObject.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" void NiIntegersExtraData_RegisterStreamables();  // 140f12660
extern "C" void NiExtraData_SetName(char* a);  // 140ef9b50
extern "C" char DAT_141a72bd0[];
extern "C" char DAT_14332fee0[];
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_141a4dc10[];
struct NiExtraData;
struct NiObjectNET;
namespace {
// Struct_1410021b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410021b0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
}
// Opaque_1410021b0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410021b0_result;
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);
extern "C" char DAT_14332fed0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_141001fd0  name: BSWArray::RegisterStreamables  // src: FO4_PDB (BSWArray::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_141001fd0: returns !sub_140f12660() (bool result of a callee, negated)
bool BSWArray::RegisterStreamables_141001fd0(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141001fd0);
    return !reinterpret_cast<bool (*)()>(&NiIntegersExtraData_RegisterStreamables)();
}

// sub_1410020c0  name: BSWArray::BSWArray  // src: FO4_PDB (order: between 141001fd0 and 141002330; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 57, here 71)
// BSWArray ctor: base init, zero count/flags, set vtable, second init call, return this.
BSWArray* BSWArray::Construct_1410020c0() {
    SKD_FN(1410020c0);
    try {
        this->Construct_140ef9a70();
        this->value = 0;
        this->size = 0;
        (*(void**)this) = BSWArray_vftable;
        ((void (*)(char*, char*))NiExtraData_SetName)((char*)this, BSWArray_TagS);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141002110  name: BSWArray::BSWArray  // src: LE_MAP (??0BSWArray@@QAE@IPBH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSWArray constructor: base init, set vtable, call helper with static descriptor.
BSWArray* BSWArray::Construct_141002110(unsigned int capacity /* src: GUESS (low) */, long long desc /* src: GUESS (low) */) {
    SKD_FN(141002110);
    try {
        this->Construct(capacity, (void*)desc);  // src: GUESS (low)
        (*(void**)(this)) = BSWArray_vftable;  // vtable store at offset 0
        ((void (*)(char*, char*))NiExtraData_SetName)((char*)this, BSWArray_TagS);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

namespace {
// the base-class destructor, run last: releases the base part of the object
struct DtorBase_141002330 {
    ~DtorBase_141002330() {
        ((BSWArray*)this)->Destruct_140ef9b00();
    }
};
// the body of the destructor: vtable set, free the float buffer, clear it, then the base destructor runs
struct DtorBody_141002330 : DtorBase_141002330 {
    ~DtorBody_141002330() {
        BSWArray* self = (BSWArray*)this;
        *((void**)self) = NiIntegersExtraData_vftable;
        crt_NiFree((char*)self->value);
        self->value = 0;
    }
};
}

// sub_141002330  name: BSWArray::`scalar deleting destructor'  // src: LE_MAP (??_GBSWArray@@UAEPAXI@Z, matched by vtable slot 0x0 of BSWArray; was: BSWArray::~BSWArray (src: FNV_XBOX_PDB))
// NiIntegersExtraData scalar deleting destructor: vtable set, member release, base dtor, optional free(0x28).
// body: MUDCRAB (gamebryo/nimain/Owner1002330.cpp)
BSWArray* BSWArray::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141002330);
    ((DtorBody_141002330*)this)->~DtorBody_141002330();
    // bit 0 of flags: deleting variant, free the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410021b0  name: BSWArray::Find  // src: LE_MAP (?Find@BSWArray@@SAPAV1@PAVNiObjectNET@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void* BSWArray::Find(NiIntegersExtraData* self) {
    SKD_FN(1410021b0);
    Opaque_1410021b0_result* result = 0;  // src: GUESS (medium) returned when lookup or type check fails
    if (!self)
        return 0;
    NiObject* obj = NiObjectNET_GetExtraData((NiObjectNET*)self, BSWArray_TagS);  // src: GUESS (medium) looked-up object
    NiObject* found = obj;  // src: GUESS (medium) copy kept for the success return
    if (obj) {
        Struct_1410021b0_rtti* rtti = (Struct_1410021b0_rtti*)obj->GetRTTI();  // src: GUESS (medium) RTTI of obj via vtable slot 2
        bool ok;  // src: GUESS (high) set when the RTTI parent chain reaches the target
        if (rtti) {
            // walk the RTTI parent chain looking for the target type
            while ((char*)rtti != BSWArray_ms_RTTI) {
                rtti = (Struct_1410021b0_rtti*)rtti->next;
                if (!rtti)
                    break;
            }
            ok = ((char*)rtti == BSWArray_ms_RTTI);
        } else {
            ok = false;
        }
        if (ok)
            return found;  // src: GUESS (low)
    }
    return result;
}

// sub_141002010  name: BSWArray::CreateObject  // src: FO4_PDB (order: between 141001fd0 and 1410020c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 190, here 155)
// Allocates and constructs a BSWArray (0x28 bytes) from the MM singleton; returns it or null.
// static
BSWArray* BSWArray::CreateObject_141002010() {
    SKD_FN(141002010);
    BSWArray* arr;  // src: GUESS (medium) result array, returned to caller
    // one-time init of the MemoryManager singleton (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSWArray* alloc = (BSWArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) raw allocation
    arr = alloc;
    if (alloc) {
        alloc->Construct_140ef9a70();
        arr->value = 0;
        arr->size = 0;
        *(void**)arr = BSWArray_vftable;
        ((void* (*)(NiExtraData*, void*))NiExtraData_SetName)(arr, BSWArray_TagS);
    } else {
        arr = 0;
    }
    ((void* (*)(NiExtraData*, void*))NiExtraData_SetName)(arr, g_EmptyFS);
    return arr;  // src: GUESS (low)
}
