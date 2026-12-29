// NiFogProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFogProperty.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiFogProperty.h"
#include "types/NiStream.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140f119c0_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f119c0_clone {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x2];
    unsigned int unk34;                 // 34
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char unk44[0x8];           // 44
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140f119c0_clone) == 0x50, "Struct_140f119c0_clone layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiCloningProcess_AddCloneMapping(long long self, long long value, char* owner);  // 140edc750
extern "C" void NiProperty_CopyMembers();  // 140ef2650
extern "C" void NiProperty_LoadBinary(__int64, __int64);  // 140ef2660
extern "C" __int64 NiColor_LoadBinary(__int64, NiStream*);  // 140ef2f10
extern "C" void NiProperty_SaveBinary(char*, char*);  // 140ef2690
extern "C" int NiColor_SaveBinary(char* self, NiStream* stream);  // 140ef2fd0
extern "C" char DAT_141a4d850[];
extern "C" double DAT_14331d6f0;
extern "C" unsigned int DAT_14331d6f8;
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(Node* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* self, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" void* DAT_14331dad8;

// sub_140f119c0  name: NiFogProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f119c0: if this->+0x18 set, allocate 0x50 object, init via sub_140ef2650 and copy fields; else call sub_140edc750.
NiObject* NiFogProperty::CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(140f119c0);
    NiFogProperty* clone;  // src: GUESS (medium)
    if (this->controllers) {
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiFogProperty* alloc = (NiFogProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (alloc)
            clone = alloc->Construct();  // src: GUESS (low)
        else
            clone = 0;
        ((void (*)(char*, char*, char*))NiProperty_CopyMembers)((char*)this, (char*)clone, (char*)cloning);
        clone->flags = this->flags;
        clone->depth = this->depth;
        (*(unsigned long long*)&clone->nearColor.red) = *(unsigned long long*)&this->nearColor.red;
        clone->nearColor.blue = this->nearColor.blue;
        (*(unsigned long long*)&(*(unsigned char(*)[8])(&clone->farColor.red))) = *(unsigned long long*)&this->farColor.red;
        clone->farColor.blue = this->farColor.blue;
        return (NiObject*)(clone);  // src: GUESS (low)
    } else {
        NiCloningProcess_AddCloneMapping((long long)this, (long long)this, (char*)cloning);  // src: GUESS (low)
        return (NiObject*)this;
    }
}

// sub_140f11b10  name: NiFogProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f11b10: calls sub_140ef2660, two indirect submits via *(a2+0x298)+0x10 accumulating into +8, tail-calls sub_140ef2f10.
void NiFogProperty::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f11b10);
    int sizeArg;  // src: GUESS (low)
    int bytesWritten;  // src: GUESS (medium)
    int bytesRead;  // src: GUESS (low)
    NiBinaryStream* ioStream;  // src: GUESS (medium) -- stream->iStr, NiBinaryStream object
    NiProperty_LoadBinary((__int64)this, (__int64)kStream);
    // the byte counts returned by the stream's Write/Read slots are accumulated into iStr+8
    ioStream = kStream->iStr;
    sizeArg = 2;
    bytesWritten = (((int (*)(char*, long long, int, int*, int))ioStream->_readFn))((char*)ioStream, (__int64)&this->flags, 2, &sizeArg, 1);
    sizeArg = 4;
    *(int*)&ioStream->_absoluteCurrentPos += bytesWritten;
    ioStream = kStream->iStr;
    bytesRead = (((int (*)(char*, long long, int, int*, int))ioStream->_readFn))((char*)ioStream, (__int64)&this->depth, 4, &sizeArg, 1);
    *(int*)&ioStream->_absoluteCurrentPos += bytesRead;
    return (void)(NiColor_LoadBinary((__int64)&this->nearColor, kStream));
}

// sub_140f11bd0  name: NiFogProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f11bd0: calls sub_140ef2690, two vtable-slot writes into a2[0x54] object, then tail-calls sub_140ef2fd0(a1+0x38, (NiStream*)a2).
long long NiFogProperty::SaveBinary_140f11bd0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f11bd0);
    NiBinaryStream* binStream;  // src: GUESS (medium)
    NiBinaryStream* reloadedStream;  // src: GUESS (medium)
    int bytesWritten;  // src: GUESS (medium)
    int count;  // src: GUESS (low)

    NiProperty_SaveBinary((char*)this, (char*)kStream);
    binStream = kStream->oStr;
    count = 2;
    // write unk30 as a 2-byte field through the stream's write slot
    bytesWritten = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->flags, 2, &count, 1);
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesWritten;
    // reload the stream and write unk34 as a 4-byte float
    reloadedStream = kStream->oStr;
    *(int*)&reloadedStream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))reloadedStream->_writeFn))((char*)reloadedStream, (char*)&this->depth, 4, &count, 1);
    return NiColor_SaveBinary((char*)&this->nearColor, kStream);
}

// sub_140f11f20  name: NiFogProperty::NiFogProperty  // src: FO4_PDB (NiFogProperty::NiFogProperty, vtref sim 0.74)
NiFogProperty* NiFogProperty::Construct() {
    SKD_FN(140f11f20);
    ((NiObjectNET*)this)->Construct();
    *(void**)this = NiFogProperty_vftable;
    *(unsigned long long*)&this->nearColor.red = 0;
    *(unsigned long long*)&this->nearColor.blue = 0;
    *(unsigned long long*)&this->farColor.green = 0;
    this->flags = 0;
    this->depth = 1.0f;
    *(double*)&this->nearColor.red = NiColor_BLACK;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(unsigned int*)&this->nearColor.blue = g_TESObjectLIGH_GenDynamic_float;
    *(double*)&this->farColor.red = NiColor_BLACK;
    *(unsigned int*)&this->farColor.blue = g_TESObjectLIGH_GenDynamic_float;
    return this;
}

// sub_140f11f90  name: NiFogProperty::~NiFogProperty  // src: COMMONLIB (vtable slot 0x0: ~NiProperty() override)
// sub_140f11f90: call sub_140eeabc0(self); if (flag & 1) sub_1415a743c(self, 0x50); return self.
NiFogProperty* NiFogProperty::DeletingDtor(unsigned int flag) {
    SKD_FN(140f11f90);
    NiObjectNET_dtor_eabc0((Node*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f11d10  name: NiFogProperty::CreateObject  // src: FO4_PDB (order: between 140f11c70 and 140f11db0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 134, here 141)
// Lazy-inits MM singleton, sets TLS tag +0x768 to 0x3D for the scope, allocates 0x50 bytes and post-processes the result.
// static
NiFogProperty* NiFogProperty::CreateObject() {
    SKD_FN(140f11d10);
    unsigned* tag = (unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);
    TagScope scope(tag, 0x3d);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiFogProperty* fogProperty = (NiFogProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (fogProperty)
        fogProperty = fogProperty->Construct();  // src: GUESS (low)
    return fogProperty;  // src: GUESS (low)
}

// sub_140f11db0  name: NiFogProperty::_SDMInit  // src: FO4_PDB (order: between 140f11c70 and 140f11f20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 122, here 146)
// static
NiFogProperty* NiFogProperty::_SDMInit() {
    SKD_FN(140f11db0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiFogProperty* obj = (NiFogProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    NiFogProperty* prev = (NiFogProperty*)NiFogProperty_ms_spDefault;  // src: GUESS (medium)
    if (NiFogProperty_ms_spDefault != obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        NiFogProperty_ms_spDefault = obj;
        if (prev) {
            // drop the old holder's reference; free it when the count hits zero
            if (_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                return (NiFogProperty*)(((void* (*)(void*))(*(NiFogProperty_vtbl**)(prev))->DeleteThis)(prev));
        }
    }
    return obj;  // src: GUESS (low)
}

// sub_140f11e50  name: NiFogProperty::_SDMShutdown  // src: FO4_PDB (order: between 140f11c70 and 140f11f20; position, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 46)
// sub_140f11e50 -- shutdown of the NiMain smart pointer global qword_14331dad8: null the global,
// drop one reference (lock xadd), and on the last reference call the object's DeleteThis
// (vtable slot 1) as a tail call.
// static
void NiFogProperty::_SDMShutdown() {
    SKD_FN(140f11e50);
    NiFogProperty* niObj = (NiFogProperty*)NiFogProperty_ms_spDefault;  // src: GUESS (medium) NiMain object held by the global
    if (niObj) {
        NiFogProperty_ms_spDefault = 0;
        // refcount lives at +8; the last release destroys the object
        if (_InterlockedExchangeAdd((volatile long*)&niObj->_refCount, -1) == 1)
            // vtable slot 1 (offset 8) is DeleteThis
            niObj->DeleteThis();
    }
}
