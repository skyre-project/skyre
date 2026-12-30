// NiIntegerExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiIntegerExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiIntegerExtraData.h"
#include "types/NiCloningProcess.h"
#include "types/BSDecalPlacementVectorExtraData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiExtraData;

namespace {
// Struct_140f12100_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f12100_self {
    unsigned char _pad_0[0x18];
    unsigned char value[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiIntegerExtraData)
};
static_assert(sizeof(Struct_140f12100_self) == 0x20, "Struct_140f12100_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a4da08[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self) throw(...);  // 140ef9a70
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiIntegerExtraData_140f11ff0 {
    void* vftable;
    char pad08[0x10];
    int value;
    int pad1C;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiIntegerExtraData_140f11ff0() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4da08;
        value = 0;
    }
};

}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// 140ef9a70
namespace {
struct TagScope_140f12200 {
    unsigned old;
    TagScope_140f12200(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f12200() { core1_tlsAllocTag = old; }
};
struct Obj {
    void* vt;
    char base[0x10];
    unsigned value;
    char pad[4];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Obj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vt = ((char*)vtbl_141a4da08);
        value = 0;
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a4da08[];
namespace {
struct TagScope_140f122c0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f122c0(unsigned* slotPtr /* src: GUESS (high) */, unsigned tagValue /* src: GUESS (high) */)
        : slot(slotPtr), old(*slotPtr) { *slotPtr = tagValue; }
    ~TagScope_140f122c0() { *slot = old; }
};
}

// sub_140f11ff0  name: NiIntegerExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// NiIntegerExtraData::CreateClone
NiObject* NiIntegerExtraData::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f11ff0);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)kCloning;
    NiIntegerExtraData* self = this;
    TagScope scope(0x3e);  // src: GUESS (medium) (RAII tag save/restore around allocation)
    NiIntegerExtraData_140f11ff0* clone = new NiIntegerExtraData_140f11ff0();  // src: GUESS (medium) (new object being cloned into)
    NiExtraData_CopyMembers(self, (NiExtraData*)clone, cloningProcess);
    // source value sits at struct offset 0x18 (the 'value' member)
    clone->value = ((NiIntegerExtraData_140f11ff0*)self)->value;
    return (NiObject*)(clone);
}

// sub_140f12100  name: NiIntegerExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f12100 -- NiIntegerExtraData::LoadBinary: NiExtraData base load (name string ref), then one raw 4-byte value
// read into +0x18 through the stream's read function pointer (+0x10); the number of bytes read is
// added to the stream position counter (+0x8) and returned.
void NiIntegerExtraData::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f12100);
    NiExtraData* self /* src: GUESS (high) */ = this;
    self->NiExtraData::LoadBinary(kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium)  -- stream's binary stream pointer (+0x298)
    int compSize = 4;  // src: GUESS (high)  -- byte count passed by pointer to the read function
    unsigned bytesRead = ((unsigned (*)(char*, void*, long long, int*, int))binStream->_readFn)((char*)binStream, ((Struct_140f12100_self*)self)->value, 4, &compSize, 1);  // src: GUESS (medium)  -- bytes actually read
    binStream->_absoluteCurrentPos += bytesRead;
    return;  // src: GUESS (low)
}

// sub_140f12180  name: NiIntegerExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f12180: forwards to sub_140ef9920, then calls obj->fn(obj, a1+0x18, 4, &v, 1) and accumulates the result into obj->+8
void NiIntegerExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f12180);
    this->NiExtraData::SaveBinary(kStream);
    NiBinaryStream* oStr = kStream->oStr;  // NiStream::oStr, the output binary stream
    int elemSize = 4;  // src: GUESS (low) passed by pointer with count 1 to the write call
    int bytesWritten = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(  // src: GUESS (low)
        oStr, &this->value, 4, &elemSize, 1);  // src: GUESS (medium) write-call return is the count written
    *(int*)&oStr->_absoluteCurrentPos += bytesWritten;
    return;  // src: GUESS (low)
}

// sub_140f12380  name: NiIntegerExtraData::~NiIntegerExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiIntegerExtraData() override)
// sub_140f12380 -- NiIntegerExtraData scalar-deleting destructor: reset the vtable, run the NiExtraData base
// destructor, and free the 0x20-byte block when bit 0 of the flags argument is set.
void* NiIntegerExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(140f12380);
    NiIntegerExtraData* self = this;
    *((void**)self) = vtbl_141a4da08;
    self->Destruct_140ef9b00();
    if (flags & 1) operator_delete_sized(self, 0x20);
    return self;
}

// sub_140f120d0  name: NiIntegerExtraData::CopyMembers  // src: FO4_PDB (NiIntegerExtraData::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiIntegerExtraData::CopyMembers(BSDecalPlacementVectorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f120d0);
    BSDecalPlacementVectorExtraData* self = (BSDecalPlacementVectorExtraData*)this;
    NiExtraData_CopyMembers(self, pDest, kCloning);
    unsigned int copiedValue = self->value;  // src: GUESS (medium)
    pDest->value = copiedValue;
    return copiedValue;  // src: GUESS (low)
}

// sub_140f12200  name: NiIntegerExtraData::Create  // src: GUESS (confidence: high) (tag scope 0x3E, ctor sets vtable and clears value)
// sub_140f12200 -- create function for NiIntegerExtraData: under allocation-tag scope 0x3E
// allocate 0x20 bytes from the MemoryManager, run the NiExtraData base ctor, set the vtable and
// clear the value (+0x18). Returns null when the allocation fails.
// static
void* NiIntegerExtraData::Create() {
    SKD_FN(140f12200);
    TagScope_140f12200 t(0x3e);
    return new Obj;
}

// sub_140f122c0  name: NiIntegerExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte integer extra data)
// Allocates and constructs a NiIntegerExtraData (0x20 bytes) under a TLS scope tag 0x3E; returns it or nullptr.
// static
void* NiIntegerExtraData::Create_140f122c0() {
    SKD_FN(140f122c0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium)
    // Tag 0x3E marks the allocation scope for the memory manager.
    TagScope_140f122c0 tag((unsigned*)&tls->memContext, 0x3E);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiIntegerExtraData* extraData = (NiIntegerExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL, 0u, false);  // src: GUESS (high)
    NiIntegerExtraData* result;  // src: GUESS (medium)
    if (extraData) {
        extraData->Construct_140ef9a70();
        *(void**)extraData = NiIntegerExtraData_vftable;
        // Zero the integer value field (dword at +0x18).
        *((int*)extraData + 6) = 0;
        result = extraData;
    } else {
        result = nullptr;
    }
    return result;
}
