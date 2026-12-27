// bhkRagdollTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollTemplate.h
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/bhkRagdollTemplate.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14109dc90_member18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109dc90_member18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109dc90_member18) == 0x18, "Struct_14109dc90_member18 layout");
}

namespace {
// Struct_14109d9f0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109d9f0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109d9f0_newObj) == 0x10, "Struct_14109d9f0_newObj layout");
}

// Opaque_14109d9f0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109d9f0_newObj;
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void BSTArray_hkRefPtr_SetSize(char* self, unsigned int n);  // 14109eac0
// Refreshes each ref-counted slot in self's array from sub_140ee5390(stream), releasing the replaced objects.
struct NiStream_14109d9f0;
extern "C" void NiExtraData_LinkObject();  // 140ef98c0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_141a8a3b0[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void sub_14109e150(void** arrayPtr);
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
struct NiExtraData;
namespace {
// Struct_14109dbb0_field18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109dbb0_field18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109dbb0_field18) == 0x18, "Struct_14109dbb0_field18 layout");
}
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiExtraData_SetName(NiExtraData* object /* src: GUESS (low) */, void* table /* src: GUESS (low) */);
// 140ef9b50
namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope()
        : slot((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768)), old(*slot) {
        *slot = 0x36;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 140cde250
namespace {
struct TagScope_14109ded0 {
    unsigned old;
    __forceinline TagScope_14109ded0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14109ded0() { core1_tlsAllocTag = old; }
};
}
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);
extern "C" void NiExtraData_dtor_f9b00(NiExtraData* self);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" char vtbl_141a8a3b0[];
namespace {
struct Base {
    char d[0x18];
    __forceinline Base() { NiExtraData_ctor_f9a70((NiExtraData*)this); }
    __forceinline ~Base() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};
struct Mid : Base {
    __forceinline Mid() { *(void**)this = vtbl_141a8a3b0; }
};
struct Arr {
    char d[0x10];
    __forceinline Arr() { ((char* (*)(void* self))BSTArrayHeapAllocator_ctor)(this); }
    __forceinline ~Arr() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    unsigned size;
    unsigned pad;
    __forceinline ArrSize() { ((char* (*)(void* self))BSTArrayBase_ctor)(this); }
};
struct RagdollTemplate : Mid {
    Arr arr;
    ArrSize count;
    __forceinline RagdollTemplate() {}
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, n); }
};
}

// sub_14109d960  name: bhkRagdollTemplate::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_14109d960: forwards to sub_140ef9880, reads a count via a vtable call on a2->0x298, calls sub_14109eac0, then invokes sub_140ee50f0 count times.
void bhkRagdollTemplate::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14109d960);
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* iStr = stream->iStr;  // src: GUESS (medium) -- binary stream read by the count call
    unsigned int i = 0;  // loop index for the object loop below (src: GUESS (low))
    int size = 4;  // src: GUESS (low) -- element size passed by pointer to the read call
    unsigned int count = 0;  // src: GUESS (medium) -- count read from the stream
    *(int*)&iStr->_absoluteCurrentPos += (*(int (**)(char*, unsigned int*, unsigned int, int*, int))(&iStr->_readFn))((char*)iStr, &count, 4, &size, 1);
    BSTArray_hkRefPtr_SetSize((char*)&this->ragdollTemplateA, count);
    if (count) {
        do {
            NiStream_ReadLinkID((char*)stream);
            ++i;
        } while (i < count);
    }
}

// sub_14109d9f0  name: bhkRagdollTemplate::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
void bhkRagdollTemplate::RefreshSlots(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14109d9f0);
    NiExtraData_LinkObject();
    for (unsigned long long i = 0; (unsigned)i < this->ragdollTemplateA.size; i = (unsigned)(i + 1)) {  // src: GUESS (high) (loop index over unk28 count)
        char* slots = (char*)(*(void**)&this->ragdollTemplateA);  // src: GUESS (medium) (byte-indexed slot array at unk18)
        Opaque_14109d9f0_newObj* newObj = (Opaque_14109d9f0_newObj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) (object returned by lookup, takes a reference)
        NiRefObject* oldRef = (NiRefObject*)*(volatile long**)(slots + 8 * i);  // src: GUESS (medium) (currently held slot object)
        if ((volatile long*)oldRef != (volatile long*)newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)((Struct_14109d9f0_newObj*)newObj)->unk08);
            *(void**)(slots + 8 * i) = newObj;
            // Release the replaced object; the last reference frees it via its vtable slot 1.
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
    }
}

// sub_14109da90  name: bhkRagdollTemplate::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_14109da90: if sub_140ef98d0((NiExtraData*)this, a2) succeeds, call vslot 0xD0 on each of the this->+0x28 array entries (from this->+0x18) with a2; returns the first result.
unsigned int bhkRagdollTemplate::RegisterStreamables_14109da90(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(14109da90);
    bool registered = this->NiExtraData::RegisterStreamables(context);  // src: GUESS (medium)
    if (registered) {
        // children are only notified when the base class registration succeeded
        unsigned int count = this->ragdollTemplateA.size;  // src: GUESS (medium)
        if (count) {
            size_t offset = 0;  // src: GUESS (medium)
            size_t remaining = count;  // src: GUESS (medium)
            do {
                void* child = *(void**)((char*)(*(void**)&this->ragdollTemplateA) + offset);  // src: GUESS (medium)
                (*(void (**)(void*, void*))(*(char**)child + 0xD0))(child, context);
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return (unsigned int)(bool)(registered);
}

// sub_14109db20  name: bhkRagdollTemplate::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// Walks a1's pointer array, dispatching each entry through a2's vtable slot +0x60 (after a count update on a2->[0x2a0]).
long long bhkRagdollTemplate::SaveBinary_14109db20(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14109db20);
    uint32_t linkCount;  // src: GUESS (medium) loop count taken from this->unk28
    int elemSize;  // src: GUESS (low) element size written as 4 bytes
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) output stream of the NiStream
    linkCount = this->ragdollTemplateA.size;
    elemSize = 4;
    int bytesWritten = (*(int (**)(void*, unsigned*, int, int*, int))(&binStream->_writeFn))(binStream, &linkCount, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += bytesWritten;
    long long ret = bytesWritten;  // src: GUESS (low) return value of the save
    for (unsigned i = 0; i < linkCount; i++) {
        ret = stream->SaveLinkID((NiObject*)(((void**)(*(void**)&this->ragdollTemplateA))[i]));
    }
    return ret;  // src: GUESS (low)
}

// sub_14109dc90  name: bhkRagdollTemplate::bhkRagdollTemplate  // src: LE_MAP (??0bhkRagdollTemplate@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.6 above the next one)
bhkRagdollTemplate* bhkRagdollTemplate::Construct() {
    SKD_FN(14109dc90);
    try {
        this->Construct_140ef9a70();
        *(void**)this = bhkRagdollTemplate_vftable;
        Struct_14109dc90_member18* member18 = (Struct_14109dc90_member18*)&this->ragdollTemplateA;  // src: GUESS (medium) (field at 0x18, constructed first)
        BSTArrayHeapAllocator_ctor((char*)member18);
        BSTArrayBase_ctor((char*)&member18->unk10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14109dcf0  name: bhkRagdollTemplate::~bhkRagdollTemplate  // src: GUESS (confidence: medium) (resets vtable, releases refcounted element array at +0x18 count +0x28, then tail-calls base dtor)
void bhkRagdollTemplate::Destruct() {
    SKD_FN(14109dcf0);
    void*** elements;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (medium)
    NiRefObject* element;  // src: GUESS (medium)
    (*(void**)this) = bhkRagdollTemplate_vftable;
    elements = (void***)(*(void**)&this->ragdollTemplateA);
    if (elements) {
        count = this->ragdollTemplateA.size;
        if (count) {
            remaining = count;
            // drop one ref per element; the last ref releases the object
            do {
                element = (NiRefObject*)*elements;
                if (element && _InterlockedExchangeAdd((volatile long*)&element->_refCount, -1) == 1)
                    element->DeleteThis();
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->ragdollTemplateA);
        this->ragdollTemplateA.size = 0;
    }
    sub_14109e150((void**)&this->ragdollTemplateA);
    this->Destruct_140ef9b00();
}

// sub_14109e660  name: bhkRagdollTemplate::~bhkRagdollTemplate  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkRagdollTemplate, by order between named slots)
// sub_14109e660: bhkRagdollTemplate-style dtor; releases ref array at +0x18, optional free when a2&1.
bhkRagdollTemplate* bhkRagdollTemplate::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14109e660);
    // reset vtable to this class's before releasing members
    (*(void**)this) = bhkRagdollTemplate_vftable;
    void*** refArray = (void***)(*(void**)&this->ragdollTemplateA);  // src: GUESS (medium)
    if (refArray) {
        unsigned int count = this->ragdollTemplateA.size;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                NiRefObject* ref = (NiRefObject*)*refArray;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                    ref->DeleteThis();
                ++refArray;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->ragdollTemplateA);  // src: GUESS (low)
        this->ragdollTemplateA.size = 0;
    }
    sub_14109e150((void**)&this->ragdollTemplateA);  // src: GUESS (low)
    this->Destruct_140ef9b00();  // src: GUESS (low)
    if (freeMemory & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_14109dbb0  name: bhkRagdollTemplate::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, sets vtable, runs field init, returns object or null)
// sub_14109dbb0: allocate and construct a bhkRagdollTemplate (0x30 bytes) under a TLS tag scope; returns object or null.
// static
bhkRagdollTemplate* bhkRagdollTemplate::Create_14109dbb0() {
    SKD_FN(14109dbb0);
    TagScope g;  // src: GUESS (low)
    bhkRagdollTemplate* object;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRagdollTemplate* obj = (bhkRagdollTemplate*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        (*(void**)obj) = bhkRagdollTemplate_vftable;
        Struct_14109dbb0_field18* field18 = (Struct_14109dbb0_field18*)&obj->ragdollTemplateA;  // src: GUESS (low)
        ((char* (*)(void* field /* src: GUESS (low) */))BSTArrayHeapAllocator_ctor)(field18);
        ((char* (*)(void* field /* src: GUESS (low) */))BSTArrayBase_ctor)(&field18->unk10);
        object = obj;
    } else {
        object = 0;
    }
    NiExtraData_SetName(object, g_EmptyFS);  // src: GUESS (low)
    return object;  // src: GUESS (low)
}

// sub_14109ded0  name: bhkRagdollTemplate::Create  // src: GUESS (confidence: high) (allocating ctor for bhkRagdollTemplate, alloc tag 0x36)
// sub_14109ded0 -- allocating create for bhkRagdollTemplate (0x30 bytes, alloc tag 0x36): `new bhkRagdollTemplate`
// (class operator delete sub_1415a743c on ctor unwind): base ctor sub_140ef9a70 (NiExtraData; unwind dtor
// sub_140ef9b00), vptr vtbl_141a8a3b0, member array at +0x18 (ctor sub_140ce0cb0, unwind dtor sub_140ce0f30) and
// its size word at +0x28 (sub_140ce0970); then sets the extra-data name (+0x10) from the BSFixedString at
// DAT_14331d820 via sub_140ef9b50 -- unconditionally, as retail does (null object would fault there too).
// static
void* bhkRagdollTemplate::Create_14109ded0() {
    SKD_FN(14109ded0);
    TagScope_14109ded0 tag(0x36);
    RagdollTemplate* p = new RagdollTemplate;
    ((void* (*)(NiExtraData* self, void* name))NiExtraData_SetName)((NiExtraData*)p, g_EmptyFS);
    return p;
}
