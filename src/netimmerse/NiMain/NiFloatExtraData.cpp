// NiFloatExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiFloatExtraData.h"
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiExtraData;
extern "C" char vtbl_141a4d440[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self) throw(...);  // 140ef9a70
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiFloatExtraDataObj {
    void* vftable;
    char pad[0x10];
    unsigned int value;
    unsigned int pad2;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiFloatExtraDataObj() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4d440;
        value = 0;
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140f10e80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f10e80_dst {
    unsigned char _pad_0[0x18];
    unsigned int value;  // 18  src: GUESS (low) (field of NiFloatExtraData)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f10e80_dst) == 0x20, "Struct_140f10e80_dst layout");
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331daa8[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a4b680[];
// 140ef9a70
namespace {
struct TagScope_140f10fb0 {
    unsigned old;
    TagScope_140f10fb0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f10fb0() { core1_tlsAllocTag = old; }
};
// NiFloatExtraData_140f10fb0 layout: vtable, NiExtraData base, float value at +0x18
struct NiFloatExtraData_140f10fb0 {  // src: GUESS (medium) (NiFloatExtraData_140f10fb0 from create function name)
    void* vt;
    char base[0x10];
    float value;
    char pad[4];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    NiFloatExtraData_140f10fb0() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vt = vtbl_141a4d440;
        value = 0.0f;
    }
};
}
// 140ef9a70
namespace {
struct TagScope_140f11070 {
    unsigned old;
    TagScope_140f11070(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f11070() { core1_tlsAllocTag = old; }
};
struct Obj {
    void* vt;
    char base[0x10];
    float value;
    char pad[4];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Obj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vt = vtbl_141a4d440;
        value = 0.0f;
    }
};
}

// sub_140f10da0  name: NiFloatExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// NiFloatExtraData::CreateClone
NiObject* NiFloatExtraData::CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) {
    SKD_FN(140f10da0);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)cloningProcess__p;
    // Allocation is tagged 0x3E; the scope restores the previous tag on return.
    TagScope tag(0x3E);  // src: GUESS (medium)
    NiFloatExtraDataObj* clone = new NiFloatExtraDataObj();  // src: GUESS (high)
    NiExtraData_CopyMembers(this, (NiExtraData*)clone, cloningProcess);
    clone->value = *(unsigned int*)&this->value;
    return (NiObject*)(clone);
}

// sub_140f10eb0  name: NiFloatExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f10eb0 -- NiFloatExtraData::LoadBinary: NiExtraData base load (name string ref), then one raw 4-byte value
// read into +0x18 through the stream's read function pointer (+0x10); the number of bytes read is
// added to the stream position counter (+0x8) and returned.
void NiFloatExtraData::LoadBinary(NiStream* stream) {
    SKD_FN(140f10eb0);
    NiExtraData* self = this;
    self->NiExtraData::LoadBinary(stream);
    NiBinaryStream* in = stream->iStr;  // src: GUESS (high) binary stream pointer at NiStream +0x298
    int compSize = 4;  // src: GUESS (low) size argument passed by pointer to the read function
    // _readFn is the stream's read callback (NiBinaryStream +0x10)
    unsigned bytesRead = ((unsigned (*)(char*, void*, long long, int*, int))in->_readFn)((char*)in, &static_cast<NiFloatExtraData*>(self)->value, 4, &compSize, 1);  // src: GUESS (high) read returns bytes read
    in->_absoluteCurrentPos += bytesRead;  // advance the stream position counter
    return;  // src: GUESS (low)
}

// sub_140f10f30  name: NiFloatExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f10f30: forwards to sub_140ef9920, then calls obj->fn(+0x18) with count 4 and accumulates result into obj+8
void NiFloatExtraData::SaveBinary(NiStream* stream) {
    SKD_FN(140f10f30);
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium) output stream from NiStream::oStr
    int valueSize = 4;  // src: GUESS (low) passed by pointer as the size argument
    int bytesWritten = ((int (*)(char*, char*, int, int*, int))oStr->_writeFn)((char*)oStr, (char*)&this->value, 4, &valueSize, 1);  // src: GUESS (medium)
    *(int*)&oStr->_absoluteCurrentPos += bytesWritten;
    return;  // src: GUESS (low)
}

// sub_140f11120  name: NiFloatExtraData::~NiFloatExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiFloatExtraData() override)
// sub_140f11120 -- NiFloatExtraData scalar-deleting destructor: reset the vtable, run the NiExtraData base
// destructor, and free the 0x20-byte block when bit 0 of the flags argument is set.
void* NiFloatExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f11120);
    NiFloatExtraData* self = this;
    *((void**)self) = vtbl_141a4d440;
    self->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(self, 0x20);
    return self;
}

// sub_140f10e80  name: NiFloatExtraData::CopyMembers  // src: FO4_PDB (NiFloatExtraData::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiFloatExtraData::CopyMembers_140f10e80(void* pDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f10e80);
    Struct_140f10e80_dst* src /* src: GUESS (medium) */ = (Struct_140f10e80_dst*)this;
    Struct_140f10e80_dst* pDest /* name src: FO4_PDB */ = (Struct_140f10e80_dst*)pDest__p;
    NiExtraData_CopyMembers((NiExtraData*)src, (NiExtraData*)pDest, kCloning);
    unsigned int value = src->value;  // src: GUESS (medium)
    pDest->value = value;  // copy the 32-bit field at 0x18 to the destination
    return value;  // src: GUESS (low)
}

// sub_140f10f90  name: NiFloatExtraData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Compares float field at +0x18 between this and a non-null other object.
bool NiFloatExtraData::IsEqual(NiObject* other /* src: GUESS (high) */) {
    SKD_FN(140f10f90);  // src: GUESS (confidence: medium) (read off the code: this -> NiFloatExtraData)
    return other && *(const float*)((const char*)other + 0x18) == this->value;
}

// sub_1400e5650  name: NiFloatExtraData::RTTI_ctor_init  // src: GUESS (confidence: medium) (static init in .CRT$XCU builds an NiRTTI for NiFloatExtraData)
// sub_1400e5650 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiFloatExtraData
// ({name, parent} at DAT_14331daa8) with name string str_141a4b680 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* NiFloatExtraData::RTTI_ctor_init() {
    SKD_FN(1400e5650);
    return NiRTTI_ctor(NiFloatExtraData_ms_RTTI, str_NiFloatExtraData, NiExtraData_ms_RTTI);
}

// sub_140f10fb0  name: NiFloatExtraData::Create  // src: GUESS (confidence: high) (create function, tag 0x3E, vtable, value field)
// sub_140f10fb0 -- create function for NiFloatExtraData: under allocation-tag scope 0x3E
// allocate 0x20 bytes from the MemoryManager, run the NiExtraData base ctor, set the vtable and
// clear the value (+0x18). Returns null when the allocation fails.
// static
void* NiFloatExtraData::Create() {
    SKD_FN(140f10fb0);
    TagScope_140f10fb0 allocTag(0x3e);  // src: GUESS (medium) (alloc tag scope restored on return)
    return new NiFloatExtraData_140f10fb0;
}

// sub_140f11070  name: NiFloatExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte extra data, runs base ctor, sets vtable and float at +0x18, cloned from sub_140f)
// sub_140f11070: cloned from sub_140f10fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f11070 -- create function for NiFloatExtraData: under allocation-tag scope 0x3E
// allocate 0x20 bytes from the MemoryManager, run the NiExtraData base ctor, set the vtable and
// clear the value (+0x18). Returns null when the allocation fails.
// static
void* NiFloatExtraData::Create_140f11070() {
    SKD_FN(140f11070);
    TagScope_140f11070 t(0x3e);
    return new Obj;
}
