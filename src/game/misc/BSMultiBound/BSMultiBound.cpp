// BSMultiBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBound.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSMultiBoundShape.h"
#include "types/NiObject.h"
#include "types/BSMultiBound.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/NiTimeController.h"
#include "types/NiObjectNET.h"
#include <stddef.h>

namespace {
// Struct_140fcd6e0_newShape: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fcd6e0_newShape {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];           // 08  src: GUESS (low) (field of BSMultiBoundShape)
};
}

extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiCloningProcess_AddCloneMapping(long long self, long long value, char* owner);  // 140edc750
extern "C" void NiObject_LoadBinary(void*);  // 140edc790
extern "C" long long NiStream_ReadLinkID(NiStream*);  // 140ee50f0
// sub_140fcd6e0: swap refcounted pointer at a1+0x18 with sub_140ee5390(a2), releasing the old one.
struct NiStream_140fcd6e0;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned char NiObject_RegisterStreamables(NiObject*, NiStream*);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char vtbl_141a698d0[];
#define EHC(x) try { x; } catch (...) { throw; }
extern "C" char DAT_141a698d0[];
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140fcd630_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcd630_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcd630_newRef) == 0x10, "Struct_140fcd630_newRef layout");
}
struct MemoryManager;
// Opaque_140fcd990_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcd990_pos;
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_143327808[];
extern "C" char DAT_14331c470[];
extern "C" char str_141a697a0[];
extern "C" BSMultiBound* BSMultiBound_ctor(void*);
// 140fcd890
namespace {
struct Obj {
  char d[0x20];
  static void* operator new(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
  }
  static void operator delete(void*) {}
  Obj() { BSMultiBound_ctor(this); }
};
}

// sub_140fcd550  name: BSMultiBound::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fcd550: lazy-init singleton lookup, allocate/attach a 0x20 record, rebind its refcounted ref at +0x18 to the vfunc+0xB8 result.
NiObject* BSMultiBound::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(140fcd550);
    BSMultiBound* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBound* alloc = (BSMultiBound*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (alloc)
        clone = alloc->Construct();  // src: GUESS (low)
    else
        clone = 0;
    NiCloningProcess_AddCloneMapping((long long)this, (long long)clone, (char*)cloning);  // src: GUESS (low)
    BSMultiBoundShape* shape = this->data;  // src: GUESS (medium)
    NiObject* newRef = shape->CreateClone(cloning);  // src: GUESS (medium)
    BSMultiBoundShape* oldRef = clone->data;  // src: GUESS (medium)
    if ((void*)oldRef != (void*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        *(void**)&clone->data = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    return clone;  // src: GUESS (low)
}

// sub_140fcd6b0  name: BSMultiBound::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fcd6b0 -- BSMultiBound::LoadBinary: empty base step, then one link-id queue push
// (the BSMultiBoundData reference); tail call.
void BSMultiBound::LoadBinary(NiStream* stream) {
    SKD_FN(140fcd6b0);
  NiObject_LoadBinary(this);
  return (void)(NiStream_ReadLinkID(stream));
}

// sub_140fcd6e0  name: BSMultiBound::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
__int64 BSMultiBound::LinkObject_140fcd6e0(NiStream* stream) {
    SKD_FN(140fcd6e0);
    NiObject_LinkObject();
    __int64 newShape = (__int64)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    BSMultiBoundShape* oldData = this->data;  // src: GUESS (medium)
    if ((__int64)oldData != newShape) {
        if (newShape)
            _InterlockedIncrement((volatile long*)&((Struct_140fcd6e0_newShape*)newShape)->_refCount[0]);
        *(__int64*)&this->data = newShape;
        if (oldData) {
            // Drop the reference held on the old shape; free it on last release.
            newShape = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1);
            if ((int)newShape == 1)
                return ((__int64 (*)(volatile long*))(*(BSMultiBoundShape_vtbl**)(oldData))->DeleteThis)((volatile long*)oldData);
        }
    }
    return newShape;  // src: GUESS (low)
}

// sub_140fcd740  name: BSMultiBound::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fcd740 -- BSMultiBound::RegisterStreamables: if the base registers it, forward the
// registration to the referenced multibound data (member at +0x18, vtable +0xD0).
bool BSMultiBound::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fcd740);
  if (!NiObject_RegisterStreamables(this, stream)) return false;
  BSMultiBoundShape* data = this->data;
  // +0xD0 is vtable slot 0x1A (same slot index as BSMultiBound::RegisterStreamables); no BSMultiBoundShape header is shown, so the cast stays.
  data->RegisterStreamables(stream);
  return true;
}

// sub_140fcd790  name: BSMultiBound::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Calls sub_140edc7d0, then tail-dispatches a2->vtbl[0x60](a2, a1->field_0x18).
void BSMultiBound::SaveBinary(NiStream* stream) {
    SKD_FN(140fcd790);
  NiObject_SaveBinary();
  stream->SaveLinkID(this->data);
}

// sub_140fcd7d0  name: BSMultiBound::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fcd7d0: call sub_140edc7e0((NiObject*)a1, (NiObject*)a2), then compare qword@+0x18 and dword@+0x10 of a1 and a2.
unsigned int BSMultiBound::IsEqual_140fcd7d0(NiObject* object) {
    SKD_FN(140fcd7d0);
    this->NiObject::IsEqual(object);
    return (unsigned int)(bool)((long long)this->data == *(long long*)((char*)object + 0x18) &&
           (int)this->boundFrameCount == *(int*)((char*)object + 0x10));
}

// sub_140fcd890  name: BSMultiBound::BSMultiBound  // src: FO4_PDB (order: between 140fcd7d0 and 140fcd990; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 91)
// sub_140fcd890 -- BSMultiBound constructor: base ctor, vtable, zero +0x10/+0x18, then NiPointer member reset.
BSMultiBound* BSMultiBound::Construct() {
    SKD_FN(140fcd890);
  EHC(NiObject_ctor((NiObject*)this));
  (*(const BSMultiBound_vtbl**)this) = (const BSMultiBound_vtbl*)vtbl_141a698d0;
  this->data = nullptr;
  this->boundFrameCount = 0;
  _ReadWriteBarrier();
  BSMultiBoundShape* shape = this->data;  // src: GUESS (medium) -- NiPointer member, released below
  if (shape) {
    this->data = nullptr;
    RelNi(shape);
  }
  return this;
}

// sub_140fcda50  name: BSMultiBound::~BSMultiBound  // src: COMMONLIB (vtable slot 0x0: virtual ~BSMultiBound())
BSMultiBound* BSMultiBound::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fcda50);
    // Vtable pointer is rewritten at entry and again before the free.
    void** vftable = (void**)this;  // src: GUESS (low)
    *vftable = BSMultiBound_vftable;
    // Release the refcounted object at +0x18 (cleared first, then decref).
    BSMultiBoundShape* dataRef = this->data;  // src: GUESS (low)
    if (dataRef) {
        this->data = 0;
        if (_InterlockedExchangeAdd((volatile long*)&dataRef->_refCount, -1) == 1)
            dataRef->DeleteThis();
    }
    // Second pass over the same slot, which may have been reloaded after the store above.
    BSMultiBoundShape* dataRef2 = this->data;  // src: GUESS (low)
    if (dataRef2 && _InterlockedExchangeAdd((volatile long*)&dataRef2->_refCount, -1) == 1)
        dataRef2->DeleteThis();
    *vftable = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&NiRefObject_ms_uiObjects);
    // Free the object only when the low bit of flags is set (delete-this variant).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140fcd630  name: BSMultiBound::CopyMembers  // src: FO4_PDB (BSMultiBound::CopyMembers, obj order: same position between paired neighbours, sim 0.94)
long long BSMultiBound::CopyMembers(NiObjectNET* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fcd630);
    NiObjectNET* self /* src: GUESS (low) */ = (NiObjectNET*)this;
    ((long long (*)(void* a1, void* a2, void* a3))NiCloningProcess_AddCloneMapping)(self, pDest, arCloneData);
    NiTimeController* shape = self->controllers;  // src: GUESS (medium)
    long long newRef = (long long)shape->CreateClone(arCloneData);  // src: GUESS (medium) clone result, becomes the new slot value
    volatile long* oldRef = *(volatile long**)&pDest->controllers;  // src: GUESS (medium)
    if ((long long)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_140fcd630_newRef*)newRef)->refCount);
        *(long long*)&pDest->controllers = newRef;
        if (oldRef) {
            newRef = (unsigned)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((int)newRef == 1)
                return ((long long (*)(volatile long *))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140fcd820  name: BSMultiBound::CreateObject  // src: FO4_PDB (order: between 140fcd7d0 and 140fcd990; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 131, here 94)
// sub_140fcd820: lazy-init MM guard, allocate 0x20 bytes, forward non-null result to sub_140fcd890 (else return 0).
// static
BSMultiBound* BSMultiBound::CreateObject() {
    SKD_FN(140fcd820);
  try {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSMultiBound* alloc = (BSMultiBound*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (raw 0x20-byte allocation result)
    if (alloc)
      return alloc->Construct();
    return nullptr;
  } catch (...) {
    throw;
  }
}

// sub_140fcd990  name: BSMultiBound::QWithinPoint  // src: COMMONLIB (vtable slot 0x25: virtual bool QWithinPoint(const NiPoint3& a_pos))
// sub_140fcd990 -- BSMultiBound query forwarded to the referenced multibound data (member at
// +0x18): calls its vtable +0x160 slot and returns the result (tail call); false when null.
char BSMultiBound::QWithinPoint_140fcd990(void* pos__p) {
    SKD_FN(140fcd990);
    const Opaque_140fcd990_pos* pos /* src: COMMONLIB (high) */ = (const Opaque_140fcd990_pos*)pos__p;
  BSMultiBoundShape* data = this->data;
  if (data) return data->GetWithinPoint((void*)pos);  // retail forwards rdx (a_pos)
  return 0;
}

// sub_1400e7f80  name: BSMultiBound::RTTI_Init  // src: GUESS (confidence: high) (.CRT$XCU initialiser building BSMultiBound NiRTTI)
// sub_1400e7f80 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSMultiBound
// ({name, parent} at DAT_143327808) with name string str_141a697a0 and parent RTTI DAT_14331c470.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* BSMultiBound::RTTI_Init() {
    SKD_FN(1400e7f80);
  return NiRTTI_ctor(BSMultiBound_ms_RTTI, str_BSMultiBound, NiObject_ms_RTTI);
}

// sub_140fcd9c0  name: BSMultiBound::Create  // src: GUESS (confidence: high) (0x20 alloc matches BSMultiBound layout)
// sub_140fcd9c0 -- create function for BSMultiBound: allocate 0x20 bytes from the MemoryManager
// (no tag scope) and run the BSMultiBound constructor (sub_140fcd890); returns the object or
// null when the allocation fails.
// static
void* BSMultiBound::Create() {
    SKD_FN(140fcd9c0);
  return new Obj;
}
