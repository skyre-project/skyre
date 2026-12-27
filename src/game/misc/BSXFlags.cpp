// BSXFlags: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXFlags.h
#include "types/BSXFlags.h"
#include "types/NiStream.h"
#include "types/NiExtraData.h"
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char NiIntegerExtraData_RegisterStreamables(void* self, void* stream);  // 140f12170
extern "C" void NiExtraData_SetName(char* a);  // 140ef9b50
extern "C" char DAT_141a6a620[];
extern "C" char DAT_143327878[];
extern "C" void sub_140ef9b50_2(char* a, char* b);
#pragma comment(linker, "/alternatename:sub_140ef9b50_2=sub_140ef9b50")
extern "C" char vtbl_141a4da08[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct MemoryManager;
struct NiExtraData;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140ef9b50
typedef void (*sub_140ef9b50_2_t)(char*, char*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331d820[];

// sub_140fd2de0  name: BSXFlags::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fd2de0 - BSXFlags::RegisterStreamables(NiStream&): returns the negation of the
// NiExtraData registration result (thunk of sub_140ef98d0).
bool BSXFlags::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fd2de0);
    return !NiIntegerExtraData_RegisterStreamables(this, stream);
}

// sub_140fd2ec0  name: BSXFlags::BSXFlags  // src: FO4_PDB (order: between 140fd2de0 and 140fd30c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 55, here 69)
// BSXFlags constructor: base init, flags=0, vtable store, then secondary init with &DAT_143327878.
BSXFlags* BSXFlags::Construct_140fd2ec0() {
    SKD_FN(140fd2ec0);
    try {
        this->Construct_140ef9a70();
        this->value = 0;  // flags field at +0x18
        *(void**)this = BSXFlags_vftable;  // vtable store
        ((void (*)(char*, char*))NiExtraData_SetName)((char*)this, BSXFlags_TagS);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fd2f10  name: BSXFlags::BSXFlags  // src: FO4_PDB (order: between 140fd2de0 and 140fd30c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 62, here 77)
// BSXFlags ctor: base init, store flags int at +0x18, set vtable, call member init (2-arg alias of sub_140ef9b50).
BSXFlags* BSXFlags::Construct_140fd2f10(int flags /* src: GUESS (medium) */) {
    SKD_FN(140fd2f10);
    try {
        this->Construct_140ef9a70();
        this->value = flags;  // flags stored at +0x18
        *(char**)this = BSXFlags_vftable;  // vtable pointer
        sub_140ef9b50_2((char*)this, BSXFlags_TagS);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fd30c0  name: BSXFlags::~BSXFlags  // src: COMMONLIB (vtable slot 0x0: ~BSXFlags() override)
// sub_140fd30c0 - BSXFlags deleting destructor (scalar deleting dtor of the NiIntegerExtraData
// base chain): reset the vtable to NiIntegerExtraData, run the NiExtraData base dtor and free
// the 0x20-byte block when bit 0 of the flags argument is set. Returns the object.
void* BSXFlags::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fd30c0);
    BSXFlags* self /* src: GUESS (high) */ = this;
    *((void**)self) = vtbl_141a4da08;
    self->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;
}

// sub_140fd2e20  name: BSXFlags::CreateObject  // src: FO4_PDB (order: between 140fd2de0 and 140fd2ec0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 182, here 147)
// Allocates a 0x20-byte BSXFlags object from the MM singleton, initialises it, and returns it (null on failure).
// static
BSXFlags* BSXFlags::CreateObject() {
    SKD_FN(140fd2e20);
    BSXFlags* flags;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    flags = (BSXFlags*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20u, 0, 0);  // MemoryManager::GetThreadScrapHeap (src: GUESS (low))
    if (flags) {
        flags->Construct_140ef9a70();  // src: GUESS (low)
        flags->value = 0;
        *(void**)flags = BSXFlags_vftable;
        ((void* (*)(NiExtraData*, void*))NiExtraData_SetName)(flags, BSXFlags_TagS);
    } else {
        flags = 0;
    }
    ((void* (*)(NiExtraData*, void*))NiExtraData_SetName)(flags, g_EmptyFS);
    return flags;  // src: GUESS (low)
}
