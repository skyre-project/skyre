// NiColorData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorData.h
#include "types/NiObject.h"
#include "types/NiColorData.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_14181fb48[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" char DAT_14331de90[];
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void* DAT_14331e9d0[];
extern "C" char DAT_14331e430[];
extern "C" void* DAT_14331e790[];
extern "C" unsigned char DAT_14331eb92[];
struct MemoryManager;
namespace {
// Struct_140f61e40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f61e40_obj {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f61e40_obj) == 0x28, "Struct_140f61e40_obj layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned long DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140edcbc0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : p(s), old(*s) { *s = v; }
    ~TagScope() { *p = old; }
};
}
struct Opaque_140f61ff0_data;
namespace {
struct BufferObj {
    char pad0[0x10];
    uint32_t count;
    uint32_t pad14;
    void* data;
    int32_t type;
    unsigned char elemSize;
};
}
// sub_140f62040: loads this->+0x18 into a local, calls sub_140f606c0(3, this->+0x20, &local, this+0x10, a2, a3), stores local back to this->+0x18 and returns it.
namespace {
// Struct_140f62040_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f62040_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f62040_self) == 0x28, "Struct_140f62040_self layout");
}
extern "C" void NiAnimationKey_GuaranteeKeyAtStartAndEnd(int, int, long long*, void*, float, float);
struct NiColorData;
namespace {
// Struct_140f62090_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f62090_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f62090_vtbl) == 0x10, "Struct_140f62090_vtbl layout");
}
// Opaque_140f62090_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f62090_buf;
extern "C" void NiAnimationKey_CopySequence(int a1, int a2, void* a3, unsigned int a4, float hi, float lo, void* a7, void* a8);
extern "C" long long NiColorData_ReplaceAnim(NiColorData* a1, void* a2, int a3, int a4);
// 140f61f60
namespace {
struct RefObj {
    Struct_140f62090_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct NiObject;
// 140edcbc0
namespace {
struct TagScope_140f621f0 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140f621f0(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f621f0() { core1_tlsAllocTag = old; }
};
}

// sub_1402a8a80  name: NiColorData::NiColorData  // src: FO4_PDB (NiColorData::NiColorData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.935), agrees with candidate rank 1)
// sub_1402a8a80: NiColorData constructor (base init, vftable store, zero fields); returns this
NiColorData* NiColorData::Construct() {
    SKD_FN(1402a8a80);
    // base constructor runs first, then the derived vftable overwrites it
    NiObject_ctor(this);
    *(void**)this = NiColorData_vftable;
    this->numKeys = 0;
    this->keys = 0;
    this->type = 0;
    this->keySize = 0;
    return this;
}

// sub_1402a8d70  name: NiColorData::`scalar deleting destructor'  // src: FO4_PDB (order: between 1402a8ab0 and 1402a8e70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
NiColorData* NiColorData::DeletingDtor(unsigned int a2) {
    SKD_FN(1402a8d70);
    this->Destruct();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f61c00  name: NiColorData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f61c00: calls nullsub, queries stream at a2+0x298 twice, dispatches through DAT_14331de90 table, then sub_140f61f60.
void NiColorData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f61c00);
    NiObject_LoadBinary();
    NiBinaryStream* inStream = stream->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    long long result = ((long long (*)(void*, unsigned int*, int, int*, int))inStream->_readFn)(inStream, &count, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&inStream->_absoluteCurrentPos += (int)result;
    if (count) {
        NiBinaryStream* dataStream = stream->iStr;  // src: GUESS (medium)
        size = 4;
        int typeIndex;  // src: GUESS (medium)
        *(int*)&dataStream->_absoluteCurrentPos += (int)((long long (*)(void*, int*, int, int*, int))dataStream->_readFn)(dataStream, &typeIndex, 4, &size, 1);
        int idx = typeIndex;  // src: GUESS (medium)
        long long data = ((long long (*)(void*, unsigned int))(((void**)g_NiColorData_LoadBinary_data)[idx]))(stream, count);  // src: GUESS (medium)
        return (void)(this->ReplaceAnim((void*)data, count, idx));
    }
    return;
}

// sub_140f61ce0  name: NiColorData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// Calls sub_140edc7d0, then two vtable-slot writes of the 4-byte count fields (+0x10/+0x20) with [a2+0x2a0] as the stream, then dispatches through DAT_14331e9d0[type].
long long NiColorData::SaveBinary_140f61ce0(NiStream* stream /* src: COMMONLIB (vtable slot 0x1b parameter name) */) {
    SKD_FN(140f61ce0);
    NiObject_SaveBinary();
    // Output stream is the NiBinaryStream stored at +0x2a0 (oStr).
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    // Write numKeys, then add the bytes written to the stream's counter at +8.
    int bytesWritten = (((int (*)(void*, char*, int, int*, int))oStream->_writeFn))(oStream, (char*)&this->numKeys, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += bytesWritten;
    if (this->numKeys) {
        NiBinaryStream* oStream2 = stream->oStr;  // src: GUESS (medium)
        size = 4;
        // Write the key type byte block, then dispatch to the per-type saver.
        *(int*)&oStream2->_absoluteCurrentPos += (((int (*)(void*, char*, int, int*, int))oStream2->_writeFn))(oStream2, (char*)&this->type, 4, &size, 1);
        return ((long long (*)(void*, void*, unsigned int))g_NiColorData_SaveBinary_data[*(int*)&this->type])(
            stream, this->keys, this->numKeys);
    }
    return bytesWritten;  // src: GUESS (low)
}

// sub_140f61da0  name: NiColorData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Record equality check: sub_140edc7e0 gate, count/index/stride compare, then per-element predicate from table 0x14331e430.
bool NiColorData::IsEqual(NiObject* object) {
    SKD_FN(140f61da0);
    NiColorData* other = (NiColorData*)object;  // src: GUESS (medium) (object is compared field-by-field as NiColorData)
    if (!this->NiObject::IsEqual(object))
        return false;
    int n = this->numKeys;  // src: GUESS (medium) (element count)
    if (n != other->numKeys)
        return false;
    int idx = this->type;  // src: GUESS (medium) (predicate table index, offset 0x20 is KeyType)
    if (idx != other->type)
        return false;
    if (this->keySize != other->keySize)
        return false;
    unsigned int i = 0;  // src: GUESS (high) (loop index)
    bool (*f)(void*, void*) = (bool (*)(void*, void*))((void**)g_NiColorData_IsEqual_data)[idx];  // src: GUESS (medium) (per-element predicate)
    if (n == 0)
        return true;
    do {
        unsigned int off = i * (unsigned int)this->keySize;  // src: GUESS (medium) (byte offset of element i)
        if (!f((char*)other->keys + off, (char*)this->keys + off))
            return false;
        ++i;
    } while (i < (unsigned int)(int)this->numKeys);
    return true;
}

// sub_140f61f60  name: NiColorData::ReplaceAnim  // src: FO4_PDB (NiColorData::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.798), agrees with candidate rank 1)
// sub_140f61f60: conditional table-dispatch call, then store byte/int/ptr fields into *a1
// swapfixA: the release-function table and the byte table are retail globals DAT_14331e790 / DAT_14331eb92
// (the old code formed them as (char*)0x140000000 + RVA, which is unmapped under ASLR / in our image).
long long NiColorData::ReplaceAnim(void* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */) {
    SKD_FN(140f61f60);
    s64 kindIndex = eType;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    unsigned char keyFlag;  // src: GUESS (medium)
    if (this->keys) {
        long long tableIndex = (int)this->type;  // src: GUESS (medium)  // type[] at 0x20 read as the kind int
        result = ((long long (*)(void*))g_NiColorData_dtor_data[tableIndex])(this->keys);
    }
    if (pkKeys && uiNumKeys) {
        keyFlag = g_NiColorData_SetAnim_data[kindIndex];
    } else {
        kindIndex = 0;
        pkKeys = 0;
        uiNumKeys = 0;
        keyFlag = 0;
    }
    this->keySize = keyFlag;
    this->numKeys = uiNumKeys;
    this->keys = (NiColorKey*)pkKeys;
    this->type = (int)kindIndex;
    return result;
}

// sub_140f61e40  name: NiColorData::CreateObject  // src: FO4_PDB (NiColorData::CreateObject, obj order: same position between paired neighbours, sim 0.79)
// sub_140f61e40: TLS-tagged allocate of 0x28-byte NiColorData object, vtable init, returns it or null.
// static
void* NiColorData::CreateObject() {
    SKD_FN(140f61e40);
    // per-thread allocation tag slot (TLS block + 0x768)
    unsigned* tlsTag = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tlsTag, 0x3F);  // restores the previous tag on return (src: GUESS (low))
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    NiColorData* rawAlloc = (NiColorData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    Struct_140f61e40_obj* obj = (Struct_140f61e40_obj*)rawAlloc;  // src: GUESS (medium)
    if (rawAlloc) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)(rawAlloc);
        *(void**)obj = NiColorData_vftable;  // vtable pointer
        ((unsigned int*)obj)[4] = 0;
        *((void**)obj + 3) = 0;
        ((unsigned int*)obj)[8] = 0;
        *((unsigned char*)obj->unk24) = 0;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_140f61ff0  name: NiColorData::SetAnim  // src: FO4_PDB (NiColorData::SetAnim, Diaphora partial match (Local affinity, ratio 0.700), agrees with candidate rank 1)
// sub_140f61ff0: initializes or clears a typed buffer view on the target object
void NiColorData::SetAnim(void* data__p, uint32_t count, int32_t type) {
    SKD_FN(140f61ff0);
    BufferObj* self = (BufferObj*)this;
    Opaque_140f61ff0_data* data = (Opaque_140f61ff0_data*)data__p;
    if (!data || !count) {
        type = 0;
        self->elemSize = 0;
        data = nullptr;
        count = 0;
    } else {
        self->elemSize = g_NiColorData_SetAnim_data[type];
    }
    self->count = count;
    self->data = data;
    self->type = type;
}

// sub_140f62040  name: NiColorData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (NiColorData::GuaranteeKeysAtStartAndEnd, grow rv6 G3)
// sub_140f62040: loads this->+0x18 into a local, calls sub_140f606c0(3, this->+0x20, &local, this+0x10, a2, a3), stores local back to this->+0x18 and returns it.
long long NiColorData::GuaranteeKeysAtStartAndEnd(float a2 /* src: GUESS (low) */, float a3 /* src: GUESS (low) */) {
    SKD_FN(140f62040);
    Struct_140f62040_self* self /* src: GUESS (high) */ = (Struct_140f62040_self*)this;
    long long value = self->unk18;  // src: GUESS (medium)
    int flags = self->unk20;  // src: GUESS (low)
    NiAnimationKey_GuaranteeKeyAtStartAndEnd(3, flags, &value, &self->unk10, a2, a3);  // src: GUESS (low)
    self->unk18 = value;
    return value;  // src: GUESS (low)
}

// sub_140f62090  name: NiColorData::GetSequenceData  // src: FO4_PDB (NiColorData::GetSequenceData, grow rv6 G1)
void NiColorData::GetSequenceData(float hi /* src: GUESS (medium) */, float lo /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140f62090);
    RefObj** out = (RefObj**)out__p;
    // Fetch a ref-counted object from this (NiObject::CreateDeepCopy) and hold it.
    SmartPtr tmp;  // src: GUESS (medium)
    this->CreateDeepCopy((NiObject**)&tmp.p);
    SmartPtr ptr(tmp);  // src: GUESS (medium)
    RefObj* raw = ptr.p;  // src: GUESS (medium)

    unsigned count = this->numKeys;  // src: GUESS (low)
    if (count) {
        Opaque_140f62090_buf* buf = nullptr;  // src: GUESS (low)
        int outCount = 0;  // src: GUESS (low)
        NiAnimationKey_CopySequence(3, this->type, this->keys, count, hi, lo, &buf, &outCount);
        NiColorData_ReplaceAnim((NiColorData*)raw, buf, outCount, this->type);
    }

    // Swap *out to raw, keeping reference counts balanced.
    RefObj* old = *out;  // src: GUESS (medium)
    if (old != raw) {
        if (raw) {
            _InterlockedIncrement(&raw->refCount);
            raw = ptr.p;
        }
        *out = raw;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

// sub_140f621f0  name: NiColorData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, writes NiColorData vtable and zeroes fields, returns object )
// Allocates and constructs a NiColorData (0x28 bytes) under the TLS alloc-tag scope 0x3f; null if allocation fails.
// static
NiColorData* NiColorData::Create() {
    SKD_FN(140f621f0);
    try {
        // Tag scope restores the previous alloc tag on every exit path.
        TagScope_140f621f0 scope(0x3f);  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiColorData* colorData = (NiColorData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (colorData) {
            ((NiObject * (*)(NiObject * self /* src: GUESS (low) */)) NiObject_ctor)(colorData);  // src: GUESS (low)
            *(void**)colorData = NiColorData_vftable;
            colorData->numKeys = 0;
            colorData->keys = 0;
            colorData->type = 0;
            colorData->keySize = 0;
        }
        return colorData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
