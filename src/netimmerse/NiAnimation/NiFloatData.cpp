// NiFloatData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatData.h
#include "types/Struct_140f61890.h"
#include "types/NiObject.h"
#include "types/NiFloatData.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct Opaque_140f60b40_fn;

// Opaque_140f60960_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f60960_buf;
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_14181fa18[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void* (*DAT_14331de00[])(char*, unsigned int);
extern "C" void (*DAT_14331ea60[])(void*, unsigned int, unsigned int);
extern "C" unsigned char DAT_14331eb80[];
namespace {
struct StreamReader {
    char pad0[0x8];
    int32_t totalRead;
    int32_t padC;
    int(__fastcall* read)(StreamReader*, void*, unsigned int, int*, unsigned int);
};
}
extern "C" void NiObject_SaveBinary(void* self, NiStream* stream);  // 140edc7d0
extern "C" char DAT_14331e940[];
extern "C" char DAT_14331e3a0[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" long DAT_14331c620;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct Opaque_140f60d90_a2;
namespace {
// Struct_140f60d90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f60d90_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140f60d90_self) == 0x28, "Struct_140f60d90_self layout");
}
// sub_140f60df0: forwards this+0x10/0x20 and two floats to sub_140f606c0, then stores the 64-bit result back to this+0x18
namespace {
// Struct_140f60df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiFloatData at the same offsets
struct Struct_140f60df0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10
    long long keys;                    // 18
    int type;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f60df0_self) == 0x28, "Struct_140f60df0_self layout");
}
extern "C" void NiAnimationKey_GuaranteeKeyAtStartAndEnd(int, int, void*, void*, float, float);
struct NiFloatData;
extern "C" void NiAnimationKey_CopySequence(int, int, void*, unsigned int, float, float, void*, void*);
extern "C" void NiFloatData_ReplaceAnim(NiFloatData*, void*, int, int);
extern "C" int DAT_14369a278;
struct NiObject;
// 140edcbc0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s) : p(s), old(*s) { *p = 0x3D; }
    ~TagScope() { *p = old; }
};
}

// sub_1402a8ab0  name: NiFloatData::NiFloatData  // src: EXE (RTTI NiFloatData; constructor stores vtbl_14181fa18)
// NiFloatData::NiFloatData() - base ctor call, vtable store, field zeroing; returns this.
NiFloatData* NiFloatData::Construct() {
    SKD_FN(1402a8ab0);
    NiObject_ctor(this);
    *(void**)this = NiFloatData_vftable;
    this->numKeys = 0;
    this->keys = 0;
    this->type = 0;
    this->keySize = 0;
    return this;
}

// sub_1402a8db0  name: NiFloatData::`scalar deleting destructor'  // src: FO4_PDB (order: between 1402a8ab0 and 1402a8e70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_1402a8db0: calls sub_140f60ca0((NiFloatData*)this); if (deleteFlags & 1) sub_1415a743c(this, 0x28); returns this.
NiFloatData* NiFloatData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402a8db0);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f60960  name: NiFloatData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f60960: reads stream data and dispatches format-specific loader/initializer tables
void NiFloatData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f60960);
    unsigned int count;  // src: GUESS (medium) key count read from stream
    int elemSize1;  // src: GUESS (low) reused as format index
    int elemSize2;  // src: GUESS (low) element size argument

    NiObject_LoadBinary();

    // iStr is accessed as a stream reader object
    StreamReader* reader = (StreamReader*)stream->iStr;  // src: GUESS (medium)
    elemSize1 = 4;
    reader->totalRead += reader->read(reader, &count, 4, &elemSize1, 1);
    if (count > 0) {
        StreamReader* reader2 = (StreamReader*)stream->iStr;  // src: GUESS (medium)
        elemSize2 = 4;
        int readBytes = reader2->read(reader2, &elemSize1, 4, &elemSize2, 1);  // src: GUESS (medium)
        s64 fmtIdx = elemSize1;  // src: GUESS (medium) table index
        reader2->totalRead += readBytes;
        unsigned char stride = NiAnimationKey_ms_keysizes[fmtIdx];  // src: GUESS (medium) per-format key size
        this->keySize = stride;
        Opaque_140f60960_buf* buf = (Opaque_140f60960_buf*)g_NiUVData_LoadBinary_data[fmtIdx]((char*)stream, count);  // src: GUESS (medium) allocated key buffer
        NiAnimationKey_ms_fillderived[fmtIdx](buf, count, this->keySize);
        this->ReplaceAnim((NiFloatKey*)buf, count, elemSize1);
    }
}

// sub_140f60a80  name: NiFloatData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f60a80: two counted reads via obj+0x18 fn-ptr, then table dispatch on a1->+0x20.
// body: MUDCRAB (unmapped/support/Function_f60a80.cpp)
void NiFloatData::SaveBinary_140f60a80(NiStream& stream) {
    SKD_FN(140f60a80);
    NiObject_SaveBinary(this, &stream);
    NiBinaryStream* binStream = stream.oStr;  // src: GUESS (medium) output stream from NiStream::oStr
    int count = 4;  // src: GUESS (medium) byte count passed by pointer to the write callback
    int bytesWritten = ((int (*)(void*, void*, unsigned, int*, int))(binStream->_writeFn))(binStream, &this->numKeys, 4, &count, 1);  // src: GUESS (medium) writes numKeys
    *(int*)&binStream->_absoluteCurrentPos += bytesWritten;
    if (this->numKeys > 0) {
        // the output stream is read again after the calls above
        NiBinaryStream* keyBinStream = stream.oStr;  // src: GUESS (low) re-read of the output stream
        count = 4;
        *(int*)&keyBinStream->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))(keyBinStream->_writeFn))(keyBinStream, &this->type, 4, &count, 1);  // src: GUESS (medium) writes key type
        ((void (*)(NiStream*, void*, unsigned int))((void**)NiAnimationKey_ms_saves)[(int)this->type])(&stream, this->keys, this->numKeys);
    }
}

// sub_140f60b40  name: NiFloatData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f60b40: compare two records; if headers match, run per-element comparator from DAT_14331e3a0[type]
bool NiFloatData::IsEqual(NiObject* object) {
    SKD_FN(140f60b40);
    NiFloatData* other = (NiFloatData*)object;  // src: GUESS (medium)
    if (!this->NiObject::IsEqual(object))
        return 0;
    int n = this->numKeys;  // src: GUESS (medium)
    if (n != (int)other->numKeys)
        return 0;
    s64 idx = (int)this->type;  // src: GUESS (low)
    if (idx != *(int*)&other->type)
        return 0;
    if (this->keySize != other->keySize)
        return 0;
    unsigned int i = 0;  // src: GUESS (medium)
    Opaque_140f60b40_fn* fn = (Opaque_140f60b40_fn*)(((void* const*)NiAnimationKey_ms_equals)[idx]);  // src: GUESS (low)
    if (n == 0)
        return 1;
    do {
        unsigned int off = i * (unsigned int)this->keySize;  // src: GUESS (medium)
        typedef unsigned char (*Cmp)(void*, void*);
        if (!((Cmp)fn)((char*)this->keys + off, (char*)other->keys + off))
            return 0;
        ++i;
    } while (i < (unsigned int)(int)this->numKeys);
    return 1;
}

// sub_140f60ca0  name: NiFloatData::~NiFloatData  // src: EXE (stores the vtables NiFloatData -> NiRefObject into its object in this order (RTTI))
// NiFloatData-style destructor: reset vtable, release +0x18 via table[+0x20], reset to NiRefObject, decrement global count.
void NiFloatData::Destruct() {
    SKD_FN(140f60ca0);
    try {
        *(void**)this = NiFloatData_vftable;
        Struct_140f61890* payload = (Struct_140f61890*)this->keys;  // src: GUESS (low)
        // Free slot index is read from the 4-byte type field at +0x20.
        if (payload)
            ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[*(int*)&this->type])(payload);
        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    } catch (...) {
        throw;
    }
}

// sub_140f60be0  name: NiFloatData::CreateObject  // src: FO4_PDB (NiFloatData::CreateObject, obj order: same position between paired neighbours, sim 0.79)
// sub_140f60be0: TLS-tagged allocation and init of NiFloatData (0x28 bytes); returns object or null.
// static
NiFloatData* NiFloatData::CreateObject() {
    SKD_FN(140f60be0);
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x3D;
    NiFloatData* floatData = 0;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        floatData = (NiFloatData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        if (floatData) {
            ((NiObject * (*)(NiObject * self)) NiObject_ctor)(floatData);  // src: GUESS (low)
            *(void**)floatData = NiFloatData_vftable;
            floatData->numKeys = 0;
            floatData->keys = 0;
            floatData->type = 0;
            floatData->keySize = 0;
        }
    } catch (...) {
        throw;
    }
    *tlsSlot = savedTag;
    return floatData;  // src: GUESS (low)
}

// sub_140f60d90  name: NiFloatData::SetAnim  // src: FO4_PDB (NiFloatData::SetAnim, Diaphora partial match (Local affinity, ratio 0.712), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f60d90: sets buffer pointer, counts, and element size on an object, or clears them if any argument is zero.
void NiFloatData::SetAnim(void* a2__p, unsigned int elementCount /* src: GUESS (medium) */, int keySizeIndex /* src: GUESS (medium) */) {
    SKD_FN(140f60d90);
    Struct_140f60d90_self* floatData /* src: GUESS (medium) */ = (Struct_140f60d90_self*)this;
    Opaque_140f60d90_a2* dataBuffer = (Opaque_140f60d90_a2*)a2__p;
    Struct_140f60d90_self* self = floatData;
    if (dataBuffer && elementCount && keySizeIndex) {
        self->unk24 = NiAnimationKey_ms_keysizes[keySizeIndex];
        self->unk10 = elementCount;
        self->unk18 = dataBuffer;
        self->unk20 = keySizeIndex;
    } else {
        self->unk24 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
    }
}

// sub_140f60df0  name: NiFloatData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (NiFloatData::GuaranteeKeysAtStartAndEnd, grow rv6 G3)
long long NiFloatData::GuaranteeKeysAtStartAndEnd(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    SKD_FN(140f60df0);
    Struct_140f60df0_self* self /* src: GUESS (medium) */ = (Struct_140f60df0_self*)this;
    int ctx = self->type;  // src: GUESS (low) (second int argument forwarded to callee)
    long long value = self->keys;  // src: GUESS (medium) (read back and written to same slot)
    NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, ctx, &value, &self->unk10, x, y);
    s64 retval = value;  // src: GUESS (medium) (copy of updated value)
    self->keys = value;
    return retval;  // src: GUESS (low)
}

// sub_140f60e40  name: NiFloatData::GetSequenceData  // src: FO4_PDB (NiFloatData::GetSequenceData, grow rv6 G1)
__int64 NiFloatData::GetSequenceData(float startTime /* src: GUESS (low) */, float endTime /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(140f60e40);
    s64 result = 0;
    NiObject* copyBlock = 0;  // src: GUESS (medium) deep-copy result from sub_140edca40
    NiObject* copyBlockAlias;  // src: GUESS (medium) second handle to copyBlock
    NiObject* copyObj;  // src: GUESS (medium) object pointer used for the +8 refcount
    NiRefObject* oldBlock;  // src: GUESS (medium) previous value of *outRef
    unsigned count;  // src: GUESS (medium) element count at src+0x10
    int bufSize = 0;  // src: GUESS (low) out-size for sub_140f602e0
    void* buf[2];  // src: GUESS (low) out-buffer pair
    this->CreateDeepCopy(&copyBlock);
    copyObj = copyBlock;
    copyBlockAlias = copyBlock;
    if (copyBlock) {
        _InterlockedIncrement((volatile long*)&copyBlock->_refCount);
        copyObj = copyBlockAlias;
    }
    count = this->numKeys;
    if (count) {
        buf[0] = 0;
        bufSize = 0;
        NiAnimationKey_CopySequence(0, this->type, this->keys, count, startTime, endTime, &buf[0], &bufSize);
        NiFloatData_ReplaceAnim((NiFloatData*)copyObj, buf[0], bufSize, this->type);
    }
    oldBlock = (NiRefObject*)*outRef;
    if (*outRef != (volatile long*)copyObj) {
        if (copyObj) {
            _InterlockedIncrement((volatile long*)&copyObj->_refCount);
            copyObj = copyBlockAlias;
        }
        *outRef = (volatile long*)copyObj;
        if (oldBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&oldBlock->_refCount, -1) == 1)
                oldBlock->DeleteThis();
            copyObj = copyBlockAlias;
        }
    }
    if (copyObj) {
        if (_InterlockedExchangeAdd((volatile long*)&copyObj->_refCount, -1) == 1)
            copyBlockAlias->DeleteThis();
    }
    if (copyBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&copyBlock->_refCount, -1) == 1)
            ((NiRefObject*)copyBlock)->DeleteThis();
    }
    return result;
}

// sub_140f60fa0  name: NiFloatData::Create  // src: GUESS (confidence: medium) (allocs 0x28 bytes, sets vtable and fields at 0x10/0x18/0x20/0x24)
// Allocates and constructs a NiFloatData object (0x28 bytes) under a TLS tag scope; returns nullptr on alloc failure.
// static
void* NiFloatData::Create() {
    SKD_FN(140f60fa0);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* threadTag = &tlsBlock[g_tls_index]->allocTag;  // src: GUESS (medium)
    TagScope tagGuard(threadTag);  // restores the previous tag on return (src: GUESS (low))
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiObject* mem = (NiObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (!mem)
        return nullptr;
    ((NiObject * (*)(NiObject * self)) NiObject_ctor)(mem);
    NiFloatData* obj = (NiFloatData*)mem;  // src: GUESS (medium)
    *(void**)obj = NiFloatData_vftable;
    obj->numKeys = 0;
    obj->keys = nullptr;
    obj->type = 0;
    obj->keySize = 0;
    return mem;
}
