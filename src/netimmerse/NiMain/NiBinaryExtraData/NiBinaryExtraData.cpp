// NiBinaryExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBinaryExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiBinaryExtraData.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140f0f830_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0f830_buf;

// Opaque_140f0f950_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f0f950_buffer;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4cc80[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, char* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" void* NiExtraData_ctor_f9a70(void** self) throw(...);  // 140ef9a70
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

struct NiBinaryExtraDataObj {
    void* vftable;
    char pad[0x10];
    void* data;
    uint32_t size;
    uint32_t pad24;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBinaryExtraDataObj() {
        NiExtraData_ctor_f9a70(&vftable);
        vftable = vtbl_141a4cc80;
        size = 0;
        data = nullptr;
    }
};
}
typedef int (*CountFn)(void*, void*, unsigned, int*, int);
extern "C" int crt_memcmp(const void* a, const void* b, unsigned int n);  // 1415a9804
extern "C" char DAT_141a4cc80[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiExtraData;
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_140f0fb70 {
    unsigned old;
    TagScope_140f0fb70(unsigned v) : old(g_tlsTag) { g_tlsTag = v; }
    ~TagScope_140f0fb70() { g_tlsTag = old; }
};
}
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140f0fc30 {
    volatile int* p;
    int old;
    TagScope_140f0fc30(volatile int* q) : p(q), old(*q) { *p = 0x3E; }
    ~TagScope_140f0fc30() { *p = old; }
};
}

// sub_140f0f830  name: NiBinaryExtraData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4cc80 (RTTI NiBinaryExtraData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBinaryExtraData::CreateClone
NiObject* NiBinaryExtraData::CreateClone(void* cloning__p /* src: GUESS (high) */) {
    SKD_FN(140f0f830);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x3E);  // src: GUESS (high) (RAII tag restore around the allocation)
    NiBinaryExtraDataObj* clone = new NiBinaryExtraDataObj();  // src: GUESS (high)
    // copy the base NiExtraData members into the clone first
    NiExtraData_CopyMembers(this, (char*)clone, cloning);
    uint32_t sz = this->size;  // src: GUESS (medium)
    if (sz) {
        Opaque_140f0f830_buf* buf = (Opaque_140f0f830_buf*)crt_NiMalloc(sz);  // src: GUESS (medium)
        clone->data = buf;
        memcpy(buf, this->pcBinaryData, this->size);
        clone->size = this->size;
    } else {
        clone->size = 0;
        clone->data = nullptr;
    }
    return (NiObject*)(clone);
}

// sub_140f0f9c0  name: NiBinaryExtraData::LoadBinary  // src: FO4_PDB (NiBinaryExtraData::LoadBinary, vttail_end sim 0.89)
// Calls sub_140ef9880, then via a2->0x298 vtable-slot fn adds counts into its +8 and allocates via sub_140eac790 when a1->0x20 is nonzero.
int NiBinaryExtraData::LoadBinary_140f0f9c0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f0f9c0);
    int byteCount;  // src: GUESS (low)
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    byteCount = 4;
    *(int*)&ioStream->_absoluteCurrentPos += (((CountFn)ioStream->_readFn))(ioStream, &this->size, 4, &byteCount, 1);
    unsigned int size = this->size;  // src: GUESS (medium)
    if (size) {
        Opaque_140f0f950_buffer* buffer = (Opaque_140f0f950_buffer*)crt_NiMalloc(size);  // src: GUESS (medium)
        unsigned int payloadSize = this->size;  // src: GUESS (low)
        this->pcBinaryData = buffer;
        ioStream = stream->iStr;
        byteCount = 1;
        int result = (((CountFn)ioStream->_readFn))(ioStream, buffer, payloadSize, &byteCount, 1);  // src: GUESS (medium)
        *(int*)&ioStream->_absoluteCurrentPos += result;
        return result;
    }
    return size;
}

// sub_140f0fa90  name: NiBinaryExtraData::SaveBinary  // src: FO4_PDB (NiBinaryExtraData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_140f0fa90: writes a dword count (4) then, if nonzero, the buffer at a1+0x18 via obj->fn(+0x18); accumulates returns into obj+8.
void NiBinaryExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f0fa90);
    this->NiExtraData::SaveBinary(kStream);
    NiBinaryStream* oStrObj = kStream->oStr;  // src: GUESS (medium)  // output stream object
    int itemCount = 4;  // src: GUESS (low)  // count written ahead of the buffer
    int bytesWritten = ((int (*)(char*, char*, unsigned, int*, int))oStrObj->_writeFn)((char*)oStrObj, (char*)&this->size, 4, &itemCount, 1);  // src: GUESS (medium)  // size field is the count's address
    *(int*)&oStrObj->_absoluteCurrentPos += bytesWritten;
    unsigned dataSize = this->size;  // src: GUESS (medium)
    if (dataSize) {
        NiBinaryStream* dataOStr = kStream->oStr;  // src: GUESS (medium)
        Opaque_140f0f950_buffer* binaryData = (Opaque_140f0f950_buffer*)this->pcBinaryData;  // src: GUESS (medium)
        itemCount = 1;
        bytesWritten = ((int (*)(char*, char*, unsigned, int*, int))dataOStr->_writeFn)((char*)dataOStr, (char*)binaryData, dataSize, &itemCount, 1);
        *(int*)&dataOStr->_absoluteCurrentPos += bytesWritten;
    }
    return;  // src: GUESS (low)
}

// sub_140f0fb30  name: NiBinaryExtraData::IsEqual  // src: FO4_PDB (NiBinaryExtraData::IsEqual, Diaphora partial match (Local affinity, ratio 0.857), agrees with candidate rank 1)
// sub_140f0fb30: compares two records (size at +0x20, data ptr at +0x18) via memcmp; true if equal.
bool NiBinaryExtraData::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f0fb30);
    NiBinaryExtraData* other = (NiBinaryExtraData*)other__p;
    bool equal = false;  // src: GUESS (medium)
    if (other) {
        unsigned int size = this->size;  // src: GUESS (medium)
        if (size == other->size &&
            !crt_memcmp(this->pcBinaryData, other->pcBinaryData, size)) {
            return true;
        }
    }
    return equal;  // src: GUESS (low)
}

// sub_140f0fcf0  name: NiBinaryExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiBinaryExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBinaryExtraData; was: NiBinaryExtraData::~NiBinaryExtraData (src: FNV_XBOX_PDB))
// Scalar deleting dtor of NiBinaryExtraData (sub_140f0fcf0): release +0x18, base dtor, optional free(0x28).
NiBinaryExtraData* NiBinaryExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(140f0fcf0);
    (*(void**)this) = NiBinaryExtraData_vftable;
    crt_NiFree((char*)this->pcBinaryData);
    this->pcBinaryData = 0;
    this->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

#include "game_heap_new.h"
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope140f0fb70 {
    unsigned int previous;
    explicit AllocTagScope140f0fb70(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope140f0fb70() { core1_tlsAllocTag = previous; }
};
struct New140f0fb70 : GameHeapObject {
    char bytes[0x28];
    New140f0fb70() {
        NiBinaryExtraData* data = (NiBinaryExtraData*)this;
        NiExtraData_ctor_f9a70((void**)data);
        *(void**)data = NiBinaryExtraData_vftable;
        data->size = 0;
        data->pcBinaryData = 0;
    }
};
}

// sub_140f0fb70  name: NiBinaryExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs init, sets vtable to a fixed class table, returns the n)
// sub_140f0fb70: TLS-tagged allocate of 0x28 bytes + NiBinaryExtraData init; returns object or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived1.cpp)
NiBinaryExtraData* NiBinaryExtraData::Create() {
    SKD_FN(140f0fb70);
    AllocTagScope140f0fb70 tag(0x3E);
    return (NiBinaryExtraData*)(new New140f0fb70);
}

// sub_140f0fc30  name: NiBinaryExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object, sets vtable, zeroes fields)
// static
NiBinaryExtraData* NiBinaryExtraData::Create_140f0fc30() {
    SKD_FN(140f0fc30);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140f0fc30 tag((volatile int*)&tls->allocTag);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBinaryExtraData* mem = (NiBinaryExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    NiBinaryExtraData* obj = mem;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        (*(void**)obj) = NiBinaryExtraData_vftable;
        obj->size = 0;
        obj->pcBinaryData = nullptr;
        return obj;
    }
    return nullptr;
}
