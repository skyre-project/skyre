// NiStringExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStringExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiStringExtraData.h"
#include <intrin.h>
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiExtraData;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* kCloning);  // 140ef9840
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a49908[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140ef70a0_pDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef70a0_pDest {
    unsigned char _pad_0[0x18];
    char* value;  // 18  src: GUESS (low) (field of NiStringExtraData)
};
static_assert(sizeof(Struct_140ef70a0_pDest) == 0x20, "Struct_140ef70a0_pDest layout");
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331d770[];
extern "C" char DAT_14331d7a0[];
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a49908[];
// 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x3E; }
    ~TagScope() { *p = old; }
};
}

// sub_140ef6fb0  name: NiStringExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ef6fb0: NiStringExtraData clone factory: under alloc tag 0x3e allocate 0x20 bytes, construct, copy base state from src via its clone helper, copy the member.
NiStringExtraData* NiStringExtraData::CreateClone(void* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(140ef6fb0);
    unsigned oldTag = core1_tlsAllocTag;  // this: GUESS (high) (saved and restored around the allocation)
    core1_tlsAllocTag = 0x3e;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiStringExtraData* clone = (NiStringExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // this: GUESS (medium) (newly allocated clone)
    if (clone) {
        clone->Construct_140ef9a70();  // this: GUESS (low)
        *(void**)clone = vtbl_141a49908;
        clone->value = 0;
    } else {
        clone = 0;
    }
    NiExtraData_CopyMembers(this, clone, (NiCloningProcess*)cloningProcess);  // this: GUESS (low)
    BSFixedString_assign_b11e0(&clone->value, &this->value);  // this: GUESS (low)
    core1_tlsAllocTag = oldTag;
    return clone;  // this: GUESS (low)
}

// sub_140ef70e0  name: NiStringExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ef70e0 -- NiStringExtraData::LoadBinary(this, stream): NiExtraData base load
// (sub_140ef9880), then read the string-table index into the BSFixedString at +0x18 via
// sub_140ee4990(stream, &this->+0x18) (tail call; returns its result).
void NiStringExtraData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ef70e0);
    NiStringExtraData* self /* src: GUESS (high) */ = this;
    self->NiExtraData::LoadBinary(stream);
    return (void)(stream->LoadFixedString((long long*)&self->value));
}

// sub_140ef7130  name: NiStringExtraData::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ef7130 -- NiStringExtraData::RegisterStreamables(this, stream): base registration
// (sub_140ef98d0); when it accepts, add the string at +0x18 to the stream's string table
// (stream vslot 8, +0x40) and return true.
bool NiStringExtraData::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ef7130);
    char accepted = this->NiExtraData::RegisterStreamables(stream);  // src: GUESS (medium)
    if (accepted) {
        // vslot 8 (+0x40) is RegisterFixedString; the string lives at +0x18 of this object
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, &this->value);
        return 1;
    }
    return accepted;  // src: GUESS (low)
}

// sub_140ef7180  name: NiStringExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ef7180: calls sub_140ef9920(a1, (NiStream*)a2), then tail-jumps to sub_140ee4a50((NiStream*)a2, a1+0x18).
void NiStringExtraData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ef7180);
    // Base-class save first (NiExtraData::SaveBinary), then the string-data tail.
    this->NiExtraData::SaveBinary(stream);
    // Second half of the save is the embedded object at this+0x18.
    return (void)(stream->SaveFixedString((long long*)&this->value));
}

// sub_140ef73d0  name: NiStringExtraData::~NiStringExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiStringExtraData() override)
// sub_140ef73d0 -- NiStringExtraData deleting destructor: vptr, release the BSFixedString at +0x18
// (sub_140eb1100), NiExtraData dtor body (sub_140ef9b00), then sized delete (0x20) when bit 0 set.
void* NiStringExtraData::DeletingDtor(unsigned flags) {
    SKD_FN(140ef73d0);
    NiStringExtraData* self = this;
    *((void**)self) = vtbl_141a49908;
    BSFixedString_Release(&self->value);
    self->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(self, 0x20);
    return self;
}

// sub_140ef70a0  name: NiStringExtraData::CopyMembers  // src: FO4_PDB (NiStringExtraData::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140ef70a0: calls sub_140ef9840(a1,a2), then tail-calls sub_140eb11e0 on the +0x18 sub-objects (swapped).
char** NiStringExtraData::CopyMembers_140ef70a0(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ef70a0);  // this: GUESS (confidence: medium) (read off the code: this -> NiStringExtraData)
    NiExtraData_CopyMembers(this, pDest, kCloning);
    // +0x18 sub-objects are swapped: dst's goes first, as in the original call order
    return (char**)BSFixedString_assign_b11e0(&((Struct_140ef70a0_pDest*)pDest)->value, &this->value);
}

// sub_1400e51e0  name: NiStringExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for "NiStringExtraData" via NiRTTI::NiRTTI with parent RTTI)
// sub_1400e51e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d770 = { "NiStringExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiStringExtraData::InitRTTI() {
    SKD_FN(1400e51e0);
    return NiRTTI_ctor(NiStringExtraData_ms_RTTI, "NiStringExtraData", NiExtraData_ms_RTTI);
}

// sub_140ef7310  name: NiStringExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs base ctor, sets vtable, clears +0x18, returns object or)
// sub_140ef7310: TLS-tagged allocation of a NiStringExtraData (0x20 bytes), vtable set, +0x18 cleared, else null.
// static
NiStringExtraData* NiStringExtraData::Create() {
    SKD_FN(140ef7310);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) (TEB TLS array)
    int* tagSlot = (int*)&tlsSlots[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread int tagged around the allocation)
    TagScope guard(tagSlot);
    NiStringExtraData* result;  // src: GUESS (medium) (returned object or null)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));  // one-time init of the allocator
    NiStringExtraData* allocation = (NiStringExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (0x20-byte allocation from MemoryManager::GetThreadScrapHeap)
    result = allocation;
    if (allocation) {
        allocation->Construct_140ef9a70();  // base NiExtraData constructor
        ((void**)result)[0] = NiStringExtraData_vftable;  // vtable for NiStringExtraData
        result->value = 0;  // +0x18 cleared
    } else {
        result = 0;
    }
    return result;
}
