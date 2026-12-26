// NiBooleanExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBooleanExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiBooleanExtraData.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiExtraData;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self) throw(...);  // 140ef9a70
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* a3);  // 140ef9840
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4ce38[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331da78[];
extern "C" char DAT_14331d7a0[];
extern "C" char str_141a4b610[];
// 140ef9a70
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    void* vt;
    char base[0x10];
    char value;
    char pad[7];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Obj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vt = vtbl_141a4ce38;
        value = 0;
    }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a4ce38[];
namespace {
struct TagScope_140f10040 {
    unsigned* slot;
    unsigned old;
    TagScope_140f10040(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f10040() { *slot = old; }
};
}

// sub_140f0fd60  name: NiBooleanExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f0fd60: NiBooleanExtraData clone factory: under alloc tag 0x3e allocate 0x20 bytes, construct, copy base state from src via its clone helper, copy the member.
NiObject* NiBooleanExtraData::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f0fd60);
    unsigned oldTag = core1_tlsAllocTag;  // this: GUESS (medium) saved allocation tag
    core1_tlsAllocTag = 0x3e;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* clone = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // this: GUESS (high) new object being built
    if (clone) {
        NiExtraData_ctor_f9a70((NiExtraData*)clone);  // this: GUESS (low)
        *(void**)clone = vtbl_141a4ce38;
        ((NiBooleanExtraData*)clone)->data = false;
    } else {
        clone = 0;
    }
    NiExtraData_CopyMembers(this, (NiExtraData*)clone, (NiCloningProcess*)cloning);  // this: GUESS (low)
    *(char*)&((NiBooleanExtraData*)clone)->data = this->data;
    core1_tlsAllocTag = oldTag;
    return (NiObject*)(clone);  // this: GUESS (low)
}

// sub_140f0fe70  name: NiBooleanExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void NiBooleanExtraData::LoadBinary(NiStream* stream) {
    SKD_FN(140f0fe70);
    NiExtraData* self /* src: GUESS (medium) */ = this;
    self->NiExtraData::LoadBinary(stream);
    NiBinaryStream* obj = stream->iStr;
    int numRead = 1;  // src: GUESS (medium) in/out count for the read call
    char boolByte;  // src: GUESS (medium) byte filled by the read call
    *(int*)&obj->_absoluteCurrentPos += ((int (*)(void*, char*, int, int*, int))obj->_readFn)(obj, &boolByte, 1, &numRead, 1);
    bool value = boolByte != 0;  // src: GUESS (medium)
    this->data = value;  // src: GUESS (confidence: low) (read off the code: member none)
    return;  // src: GUESS (low)
}

// sub_140f0ff00  name: NiBooleanExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f0ff00: calls sub_140ef9920, then dispatches a 1-byte/1-int vfunc on this->+0x2A0 and accumulates into its +8.
void NiBooleanExtraData::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f0ff00);
    this->NiExtraData::SaveBinary(stream);
    char flag = ((char*)this)[0x18];  // src: GUESS (low)
    int count = 1;  // src: GUESS (low)
    NiBinaryStream* obj = stream->oStr;  // src: GUESS (medium) // oStr at +0x2A0, same load as before
    int written = (*(int (**)(void*, char*, int, int*, int))(&obj->_writeFn))(obj, &flag, 1, &count, 1);  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140f100f0  name: NiBooleanExtraData::~NiBooleanExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiBooleanExtraData() override)
// sub_140f100f0 -- NiBooleanExtraData scalar-deleting destructor: reset the vtable, run the NiExtraData base
// destructor, and free the 0x20-byte block when bit 0 of the flags argument is set.
void* NiBooleanExtraData::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140f100f0);
    NiBooleanExtraData* self = this;
    *((void**)self) = vtbl_141a4ce38;
    self->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(self, 0x20);
    return self;
}

// sub_140f0fe40  name: NiBooleanExtraData::CopyMembers  // src: FO4_PDB (NiBooleanExtraData::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f0fe40: call sub_140ef9840(a1,a2), copy byte a1+0x18 to a2+0x18, return it zero-extended
long long NiBooleanExtraData::CopyMembers_140f0fe40(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f0fe40);
    char* src /* src: GUESS (medium) */ = (char*)this;
    NiExtraData_CopyMembers((NiExtraData*)src, pDest, kCloning);
    long long value = (unsigned char)src[0x18];  // src: GUESS (medium)
    ((char*)pDest)[0x18] = value;
    return value;  // src: GUESS (low)
}

// sub_1400e55f0  name: NiBooleanExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from name string and parent RTTI via NiRTTI ctor)
// sub_1400e55f0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiBooleanExtraData
// ({name, parent} at DAT_14331da78) with name string str_141a4b610 and parent RTTI DAT_14331d7a0.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* NiBooleanExtraData::InitRTTI() {
    SKD_FN(1400e55f0);
    return NiRTTI_ctor(NiBooleanExtraData_ms_RTTI, str_NiBooleanExtraData, NiExtraData_ms_RTTI);
}

// sub_140f0ff80  name: NiBooleanExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object under tag 0x3E, runs base ctor, sets vtable, clears bool value)
// sub_140f0ff80 -- create function for NiBooleanExtraData: under allocation-tag scope 0x3E
// allocate 0x20 bytes from the MemoryManager, run the NiExtraData base ctor, set the vtable and
// clear the value byte (+0x18). Returns null when the allocation fails.
// static
void* NiBooleanExtraData::Create() {
    SKD_FN(140f0ff80);
    TagScope t(0x3e);
    return new Obj;
}

// sub_140f10040  name: NiBooleanExtraData::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x20-byte object, calls base ctor, sets vtable and bool at +0x18, returns it or nullptr)
// sub_140f10040: TLS-tagged lazy allocation of NiBooleanExtraData (vtbl 0x141a4ce38, bool at +0x18); returns nullptr on alloc failure.
// static
NiBooleanExtraData* NiBooleanExtraData::CreateInstance() {
    SKD_FN(140f10040);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread TLS block base)
    TagScope_140f10040 tag((unsigned*)&tlsBase->allocTag, 0x3E);  // temporarily tag the thread slot while allocating
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    char* extraData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (allocated NiBooleanExtraData)
    if (extraData) {
        NiExtraData_ctor_f9a70((NiExtraData*)extraData);  // base NiExtraData ctor
        *(char**)extraData = NiBooleanExtraData_vftable;
        extraData[0x18] = 0;
        return (NiBooleanExtraData*)extraData;
    }
    return nullptr;
}
