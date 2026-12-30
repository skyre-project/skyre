// NiExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiExtraData.h
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include <intrin.h>
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include "global_names.h"  // global names
struct NiObject;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_141a49cc8[];
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141a49cc8[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" long long NiCloningProcess_AddCloneMapping(void*, void*, void*);
extern "C" int DAT_14369a278;
struct MemoryManager;
// 140edcbc0
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        int idx = g_tls_index;  // src: GUESS (medium)
        char* base = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium)
        slot = (unsigned*)(base + 0x768);
        old = *slot;
        *slot = 0x3e;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d7a0[];
// 140edcbc0
namespace {
struct TagScope_140ef9b90 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140ef9b90(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140ef9b90() { *slot = old; }
};
}

// sub_140ef9880  name: NiExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void NiExtraData::LoadBinary(NiStream* stream) {
    SKD_FN(140ef9880);
    NiObject_LoadBinary();
    return (void)(stream->LoadFixedString((long long*)(&this->name)));
}

// sub_140ef98d0  name: NiExtraData::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ef98d0: returns sub_140edc7b0(a1, (NiStream*)a2) && a2->vfunc[+0x40](a2, a1+0x10)
bool NiExtraData::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ef98d0);
    return (unsigned char)NiObject_RegisterStreamables(this, stream) && ((unsigned char (*)(void*, void*))(*(const NiStream_vtbl**)(stream))->RegisterFixedString)(stream, (char*)this + 0x10);
}

// sub_140ef9920  name: NiExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ef9920: calls nullsub sub_140edc7d0, then tail-calls sub_140ee4a50((NiStream*)a2, a1+0x10).
void NiExtraData::SaveBinary(NiStream* stream) {
    SKD_FN(140ef9920);
    NiObject_SaveBinary();
    return (void)(stream->SaveFixedString((long long*)((long long)this + 0x10)));
}

// sub_140ef9960  name: NiExtraData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140ef9960: returns true if sub_140edc7e0((NiObject*)a, (NiObject*)b) succeeds and both objects have equal qword at +0x10.
bool NiExtraData::IsEqual(NiObject* object) {
    SKD_FN(140ef9960);
    return this->NiObject::IsEqual(object) && (unsigned long long)this->name.data == *(unsigned long long*)((char*)object + 0x10);
}

// sub_140ef9a70  name: NiExtraData::NiExtraData  // src: FO4_PDB (NiExtraData::NiExtraData, Diaphora partial match (Local affinity, ratio 0.784), agrees with candidate rank 1)
// sub_140ef9a70 -- NiExtraData-derived ctor: base ctor, set vftable, zero member +0x10.
NiExtraData* NiExtraData::Construct_140ef9a70() {
    SKD_FN(140ef9a70);
    NiObject_ctor(this);
    *((void**)this) = vtbl_141a49cc8;
    this->name.data = nullptr;
    return this;
}

// sub_140ef9aa0  name: NiExtraData::NiExtraData  // src: FO4_PDB (NiExtraData::NiExtraData, grow rv6 G3)
// sub_140ef9aa0 -- NiExtraData-derived ctor: base ctor sub_140edcbc0(this); vptr = vtbl_141a49cc8; +0x10 = 0;
// sub_140eb11e0(this+0x10, name). Returns this.
NiExtraData* NiExtraData::Construct_140ef9aa0(void* name /* src: GUESS (medium) */) {
    SKD_FN(140ef9aa0);
    try {
        NiObject_ctor(this);
    } catch (...) { throw; }
    (*(void**)this) = vtbl_141a49cc8;
    this->name.data = nullptr;
    try {
        BSFixedString_assign_b11e0(&this->name, name);
    } catch (...) { throw; }
    return this;
}

// sub_140ef9c50  name: NiExtraData::~NiExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiExtraData() override)
NiExtraData* NiExtraData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140ef9c50);
    // vtable is reset to the NiExtraData base before the base dtor runs
    (*(void**)this) = NiExtraData_vftable;
    BSFixedString_Release(&this->name);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of flags requests freeing the object itself
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x18);
    return this;
}

// sub_140ef9840  name: NiExtraData::CopyMembers  // src: FO4_PDB (NiExtraData::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140ef9840 -- copy an object: base copy sub_140edc750(src, dst), then the string member at +0x10.
void NiExtraData::CopyMembers(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ef9840);
    NiCloningProcess_AddCloneMapping(this, pDest, kCloning);
    BSFixedString_assign_b11e0(&pDest->name, &this->name);
}

// sub_140ef99b0  name: NiExtraData::CreateObject  // src: FO4_PDB (order: between 140ef9960 and 140ef9a70; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 174, here 178)
// sub_140ef99b0: TLS-tagged allocate + construct NiExtraData (0x18 bytes); returns object or nullptr.
// static
NiExtraData* NiExtraData::CreateObject() {
    SKD_FN(140ef99b0);
    TagScope t;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocation of 0x18-byte NiExtraData block from the tagged heap
    NiExtraData* extra = (NiExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    NiExtraData* result;  // src: GUESS (high)
    if (extra) {
        NiObject_ctor(extra);
        (*(void**)extra) = NiExtraData_vftable;
        extra->name.data = nullptr;  // clear name field
        result = extra;
    } else {
        result = 0;
    }
    return result;
}

// sub_1400e5220  name: NiExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiExtraData" with a parent via NiRTTI::NiRTTI)
// sub_1400e5220 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d7a0 = { "NiExtraData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiExtraData::InitRTTI() {
    SKD_FN(1400e5220);
    return NiRTTI_ctor(NiExtraData_ms_RTTI, "NiExtraData", NiObject_ms_RTTI);
}

// sub_140ef9b90  name: NiExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x18 bytes via MemoryManager, runs base ctor, sets vtable, returns object or null)
// sub_140ef9b90: TLS-tag-guarded alloc of NiExtraData (0x18 bytes), ctor, set vtable; returns object or null.
// static
NiExtraData* NiExtraData::Create() {
    SKD_FN(140ef9b90);
    unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB TLS array)
    unsigned* tlsTag = &tlsBase[tlsIndex]->memContext;  // src: GUESS (medium) (per-thread tag field)
    TagScope_140ef9b90 scope(tlsTag, 0x3E);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    void** obj = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (MemoryManager alloc of 0x18 bytes)
    if (obj) {
        NiObject_ctor((NiObject*)obj);  // base ctor (src: GUESS (low))
        obj[0] = NiExtraData_vftable;  // vtable pointer
        obj[2] = 0;  // name field (BSFixedString) cleared
    }
    return (NiExtraData*)obj;  // src: GUESS (low)
}
