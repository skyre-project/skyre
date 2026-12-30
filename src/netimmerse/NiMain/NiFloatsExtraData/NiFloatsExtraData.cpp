// NiFloatsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraData.h
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiFloatsExtraData.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140f115e0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f115e0_cur {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f115e0_cur) == 0x8, "Struct_140f115e0_cur layout");
}

// Opaque_140f11340_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f11340_buffer;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a4d648[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(char* src, char* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" void* NiExtraData_ctor_f9a70(void** self);  // 140ef9a70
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

struct NiFloatsExtraData_140f11170 {
    void* vftable;
    char pad08[0x10];
    unsigned int size;
    unsigned int pad1C;
    float* value;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiFloatsExtraData_140f11170() {
        NiExtraData_ctor_f9a70(&vftable);
        vftable = vtbl_141a4d648;
        value = nullptr;
        size = 0;
    }
};
}
typedef int (*Fn)(void*, void*, unsigned, int*, int);
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" char DAT_141a4d648[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
struct FloatArrayObj {
    char pad00[0x18];
    uint32_t count;
    uint32_t pad1C;
    float* data;
};
}
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f11520 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_140f11520() {
        char* tls = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0x3E;
    }
    ~TagScope_140f11520() { *slot = old; }
};
}
struct NiExtraData;
namespace {
// Struct_140f11890_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f11890_r {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140f11890_r) == 0x1C, "Struct_140f11890_r layout");
}
namespace {
struct TagScope_140f11890 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140f11890(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140f11890() { *slot = old; }
};
}
namespace {
// Struct_140f11850_self: the part of an object this function uses; src: SHAPE (a view, used as NiFloatsExtraData by the code it comes from or goes to, field names from there)
struct Struct_140f11850_self {
    unsigned char _pad_0[0x18];
    unsigned int size;  // 18
    unsigned char _pad_1C[0x4];
    void* value;  // 20
};
static_assert(sizeof(Struct_140f11850_self) == 0x28, "Struct_140f11850_self layout");
}
// Bounds-checked float array element lookup
namespace {
// Struct_140f11870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiFloatsExtraData at the same offsets
struct Struct_140f11870_self {
    unsigned char _pad_0[0x18];
    unsigned int size;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long value;  // 20
};
static_assert(sizeof(Struct_140f11870_self) == 0x28, "Struct_140f11870_self layout");
}

// sub_140f11170  name: NiFloatsExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f11170: NiFloatsExtraData::CreateClone
NiObject* NiFloatsExtraData::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f11170);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)kCloning;
    NiFloatsExtraData* self = this;
    TagScope scope(0x3E);  // src: GUESS (medium)
    NiFloatsExtraData_140f11170* dst = new NiFloatsExtraData_140f11170();  // src: GUESS (medium)
    NiExtraData_CopyMembers((char*)self, (char*)dst, cloningProcess);
    if (self->value && self->size != 0) {
        dst->size = self->size;
        dst->value = (float*)crt_NiMalloc(4ULL * self->size);
        for (unsigned int i = 0; i < self->size; ++i) {  // src: GUESS (high)
            dst->value[i] = ((float*)self->value)[i];
        }
    } else {
        dst->value = nullptr;
        dst->size = 0;
    }
    return (NiObject*)(dst);
}

// sub_140f11340  name: NiFloatsExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f11340: calls sub_140ef9880, then vtable-driven transfer of a1+0x18 count; allocates 4*count buffer into a1+0x20.
unsigned long long NiFloatsExtraData::LoadBinary_140f11340(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f11340);
    u64 ret;  // src: GUESS (medium) (returned byte/size value)
    this->NiExtraData::LoadBinary(kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium) (stream's iStr, used for vtable transfers)
    int byteCount = 4;  // src: GUESS (medium) (size of the count field in bytes)
    binStream->_absoluteCurrentPos += (((unsigned int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &this->size, 4, &byteCount, 1);
    ret = this->size;
    if ((unsigned int)ret) {
        Opaque_140f11340_buffer* buffer = (Opaque_140f11340_buffer*)crt_NiMalloc((unsigned long long)ret << 2);  // src: GUESS (medium) (4-byte float array allocation)
        int count = this->size;  // src: GUESS (medium) (number of floats)
        this->value = buffer;
        NiBinaryStream* binStream2 = kStream->iStr;  // src: GUESS (medium) (same iStr, reloaded after allocation)
        byteCount = 4;
        ret = (((unsigned int (*)(void*, void*, unsigned int, int*, int))binStream2->_readFn))(binStream2, buffer, 4 * count, &byteCount, 1);
        binStream2->_absoluteCurrentPos += (unsigned int)ret;
    } else {
        this->value = nullptr;
    }
    return ret;  // src: GUESS (low)
}

// sub_140f11420  name: NiFloatsExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f11420: cloned from sub_140f12670 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f11420: calls sub_140ef9920, then two indirect writes (counts at obj+8 accumulated) on a2->+0x2A0.
void NiFloatsExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f11420);
    this->NiExtraData::SaveBinary(kStream);
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium)
    int byteCount = 4;  // src: GUESS (medium)
    // _writeFn is a data member of the stream object, called indirectly
    int written = ((Fn)oStream->_writeFn)(oStream, &this->size, 4, &byteCount, 1);  // src: GUESS (medium)
    byteCount = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;
    NiBinaryStream* oStream2 = kStream->oStr;  // src: GUESS (low)
    int valuesWritten = ((Fn)oStream2->_writeFn)(oStream2, this->value, 4 * (int)this->size, &byteCount, 1);  // src: GUESS (medium)
    *(int*)&oStream2->_absoluteCurrentPos += valuesWritten;
    return;  // src: GUESS (low)
}

// sub_140f115e0  name: NiFloatsExtraData::NiFloatsExtraData  // src: GUESS (confidence: high) (ctor sets vtable, allocates and copies dwords)
// NiFloatsExtraData ctor: base init, allocate a2 dwords and copy from src a3 (permuted 4-at-a-time, tail copied).
NiFloatsExtraData* NiFloatsExtraData::Construct(unsigned int count /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    SKD_FN(140f115e0);
    unsigned int copied;  // src: GUESS (medium) dwords filled by the permuted loop
    Struct_140f115e0_cur* cur;  // src: GUESS (low)
    unsigned int blocks;  // src: GUESS (medium)
    s64 blockIter;  // src: GUESS (low)
    char* srcOff;  // src: GUESS (low)
    long long byteOff;  // src: GUESS (low)
    unsigned int rem;  // src: GUESS (low)

    this->Construct_140ef9a70();
    (*(void**)this) = NiFloatsExtraData_vftable;
    copied = 0;
    this->value = nullptr;
    crt_NiFree(0);
    if (src && count) {
        this->size = count;
        this->value = (void*)crt_NiMalloc(4LL * count);
        if (count >= 4) {
            cur = (Struct_140f115e0_cur*)(src + 8);
            blocks = ((count - 4) >> 2) + 1;
            blockIter = blocks;
            copied = 4 * blocks;
            do {
                srcOff = (char*)cur - 8LL - (long long)src;
                *(unsigned int*)(srcOff + (long long)this->value) = ((unsigned int*)cur)[-2];
                *(unsigned int*)(srcOff + (long long)this->value + 4) = ((unsigned int*)cur)[-1];
                *(unsigned int*)((char*)cur + (long long)this->value - (long long)src) = *(unsigned int*)cur;
                *(unsigned int*)((char*)cur->unk04 - (long long)src + (long long)this->value) = *(unsigned int*)&cur->unk04;
                cur += 2;
                --blockIter;
            } while (blockIter);
        }
        if (copied < count) {
            byteOff = 4LL * copied;
            rem = count - copied;
            do {
                *(unsigned int*)(byteOff + (long long)this->value) = *(unsigned int*)(byteOff + src);
                byteOff += 4;
                --rem;
            } while (rem);
        }
    } else {
        this->size = 0;
        this->value = nullptr;
    }
    return this;
}

// sub_140f11950  name: NiFloatsExtraData::~NiFloatsExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiFloatsExtraData() override)
// NiFloatsExtraData scalar deleting destructor: reset vptr, release member at +0x20, base dtor, optional sized free (0x28).
// body: MUDCRAB (gamebryo/nimain/NiFloatsExtraData_f11950.cpp)
NiFloatsExtraData* NiFloatsExtraData::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f11950);
    (*(void**)this) = NiFloatsExtraData_vftable;
    crt_NiFree((char*)this->value);
    this->value = 0;
    this->Destruct_140ef9b00();
    // bit 0 of the flag requests a sized free of the object (size 0x28)
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f114c0  name: NiFloatsExtraData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f114c0: compares two float-array objects (count at +0x18, float* at +0x20) for equality
bool NiFloatsExtraData::IsEqual_140f114c0(void* a2__p) {
    SKD_FN(140f114c0);
    const FloatArrayObj* selfArray = (const FloatArrayObj*)this;
    const FloatArrayObj* otherArray = (const FloatArrayObj*)a2__p;
    if (!otherArray) {
        return false;
    }
    uint32_t count = selfArray->count;
    if (count != otherArray->count) {
        return false;
    }
    const float* selfData = selfArray->data;
    const float* otherData = otherArray->data;
    if (!selfData) {
        return otherData == nullptr;
    }
    if (!otherData) {
        return false;
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (otherData[i] != selfData[i]) {
            return false;
        }
    }
    return true;
}

namespace {
struct AllocTag140f11520 {
    unsigned old;
    AllocTag140f11520(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag140f11520() { core1_tlsAllocTag = old; }
};
}
namespace {
struct FactoryBlock140f11520 {
    unsigned char bytes[0x28];
    static __forceinline void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) { MemoryManager_Instance_cbuffer.Deallocate(p, false); }
    FactoryBlock140f11520() {
        NiFloatsExtraData* obj = (NiFloatsExtraData*)this;
        obj->Construct_140ef9a70();
        (*(void**)obj) = NiFloatsExtraData_vftable;
        obj->value = nullptr;
        obj->size = 0;
    }
};
}

// sub_140f11520  name: NiFloatsExtraData::CreateObject  // src: FO4_PDB (order: between 140f114c0 and 140f11850; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 180, here 185)
// Allocates and initializes a NiFloatsExtraData (0x28 bytes) under a TLS tag scope; returns it or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived1.cpp)
NiFloatsExtraData* NiFloatsExtraData::CreateObject_140f11520() throw(...) {
    SKD_FN(140f11520);
    AllocTag140f11520 tag(0x3e);  // thread-local allocation tag
    return (NiFloatsExtraData*)new FactoryBlock140f11520;
}

// sub_140f11890  name: NiFloatsExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs ctor, sets vtable and fields, returns object)
// NiFloatsExtraData factory: alloc 0x28 via MM, ctor, set vtable/fields, under TLS tag 0x3E scope.
// static
NiFloatsExtraData* NiFloatsExtraData::Create_140f11890() {
    SKD_FN(140f11890);
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    unsigned* slot = &blk->memContext;
    TagScope_140f11890 g(slot, 0x3E);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f11890_r* r = (Struct_140f11890_r*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (r) {
        ((NiExtraData * (*)(NiExtraData * self)) NiExtraData_ctor_f9a70)((NiExtraData*)r);
        *(void**)r = NiFloatsExtraData_vftable;
        ((void**)r)[4] = 0;
        r->unk18 = 0;
        return (NiFloatsExtraData*)r;
    }
    return nullptr;
}

// sub_140f11850  name: NiFloatsExtraData::SetValue  // src: FO4_PDB (order: between 140f114c0 and 140f11950; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 22, here 22)
// sub_140f11850: bounds-checked float array element setter
bool NiFloatsExtraData::SetValue(uint32_t index, float value) {
    SKD_FN(140f11850);
    Struct_140f11850_self* self = (Struct_140f11850_self*)this;
    if (index < self->size) {
        ((float*)self->value)[index] = value;
        return true;
    }
    return false;
}

// sub_140f11870  name: NiFloatsExtraData::GetValue  // src: FO4_PDB (order: between 140f114c0 and 140f11950; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 21, here 21)
// Bounds-checked float array element lookup
float NiFloatsExtraData::GetValue(unsigned int index) {
    SKD_FN(140f11870);
    const Struct_140f11870_self* self = (const Struct_140f11870_self*)this;
    if (index < (const unsigned int)self->size) {
        return (((const float* const)self->value))[index];
    }
    return 0.0f;
}
