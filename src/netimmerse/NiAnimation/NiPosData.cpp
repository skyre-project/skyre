// NiPosData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPosData.h
#include "types/NiPosDataKey.h"
#include "types/NiPosData.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long NiPosData_ReplaceAnim(NiPosData* a1, void* a2, unsigned a3, int a4, int a5);  // 140f71860
extern "C" char DAT_14331eb86[];
extern "C" char DAT_14331de00[];
extern "C" char DAT_14331ea60[];
namespace {
typedef int (*StreamRead)(void* stream, void* buf, int size, int* io, int flag);
}
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void* DAT_14331e970[];
extern "C" char DAT_14331e3d0[];
extern "C" char DAT_141a54250[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e730[];
extern "C" long DAT_14331c620;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
// 140edcbc0: src: GUESS (low)
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high)
    TagScope(unsigned v /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// Opaque_140f718f0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f718f0_buf;
// sub_140f71940: copy this+0x18 into a local, call sub_140f606c0(1, this->+0x20, &local, this+0x10, a2, a3), store local back to this+0x18.
namespace {
// Struct_140f71940_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f71940_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f71940_self) == 0x28, "Struct_140f71940_self layout");
}
extern "C" void NiAnimationKey_GuaranteeKeyAtStartAndEnd(int, int, void*, void*, float, float);
struct NiPosData;
extern "C" void NiAnimationKey_CopySequence(int, int, void*, unsigned int, float, float, void*, void*);
// 140edcbc0
namespace {
struct TagScope_140f71af0 {
    unsigned old;
    TagScope_140f71af0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f71af0() { core1_tlsAllocTag = old; }
};
}

// sub_140f67140  name: NiPosData::`scalar deleting destructor'  // src: LE_MAP (??_GNiPosData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPosData; was: NiPosData::~NiPosData (src: FNV_XBOX_PDB))
NiPosData* NiPosData::DeletingDtor(unsigned int a2) {
    SKD_FN(140f67140);
    this->Destruct();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f714c0  name: NiPosData::LoadBinary  // src: FO4_PDB (NiPosData::LoadBinary, vttail_end sim 0.83)
// sub_140f714c0 -- NiPosData stream load: read the key count and the key type from the stream (object at +0x298 of
// the loader, read function pointer in its +0x10 field), size the key array through the per-type allocator table,
// then read the keys with sub_140f71860.
long long NiPosData::LoadBinary_140f714c0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f714c0);
    NiObject_LoadBinary();
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) binary stream reached via +0x298
    unsigned keyCount;  // src: GUESS (high) first value read; zero means no keys
    int keyType;  // src: GUESS (high) second value read; indexes the per-type tables
    int readSize = 4;  // src: GUESS (medium) byte count passed to the read call
    int bytesRead = ((StreamRead)binStream->_readFn)(binStream, &keyCount, 4, &readSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    if (keyCount != 0) {
        NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) same loader object as above
        int readSize2 = 4;  // src: GUESS (medium) byte count passed to the read call
        int bytesRead2 = ((StreamRead)binStream2->_readFn)(binStream2, &keyType, 4, &readSize2, 1);  // src: GUESS (low)
        s64 typeIndex = keyType;  // src: GUESS (medium) sign-extended key type used as table index
        *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
        s64 tableOffset = 8 * typeIndex + 0x30;  // src: GUESS (medium) offset of this type's table entry
        this->keySize = g_NiTransformData_SetPosAnim_data[typeIndex];
        NiPosDataKey* keyData = ((NiPosDataKey * (*)(void*, unsigned))(*(void**)(g_NiUVData_LoadBinary_data + tableOffset)))(stream, keyCount);  // src: GUESS (medium) allocate key array (NiPosDataKey per the header the file already uses)
        ((void (*)(NiPosDataKey*, unsigned, unsigned int))(*(void**)(NiAnimationKey_ms_fillderived + tableOffset)))(keyData, keyCount, this->keySize);
        return NiPosData_ReplaceAnim(this, keyData, keyCount, keyType, 1);
    }
    return bytesRead;  // src: GUESS (low)
}

// sub_140f715e0  name: NiPosData::SaveBinary  // src: FO4_PDB (NiPosData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.743), agrees with candidate rank 1)
// sub_140f715e0: stream-write two 4-byte fields, then indirect-dispatch through DAT_14331e970 table.
void NiPosData::SaveBinary(NiStream* ctx__p /* src: GUESS (low) */) {
    SKD_FN(140f715e0);
    NiStream* ctx = ctx__p;
    NiObject_SaveBinary();
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (low) stream object at ctx+0x2A0
    int writeSize = 4;  // src: GUESS (medium) byte count passed by pointer to the write
    s64 bytesWritten = (((long long (*)(void*, void*, long long, int*, int))stream->_writeFn))(stream, &this->numKeys, 4, &writeSize, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += (int)bytesWritten;
    if (this->numKeys != 0) {
        NiBinaryStream* stream2 = ctx->oStr;  // src: GUESS (low) reloaded stream pointer
        writeSize = 4;
        *(int*)&stream2->_absoluteCurrentPos += (int)(((long long (*)(void*, void*, long long, int*, int))stream2->_writeFn))(stream2, &this->type, 4, &writeSize, 1);
        return (void)(((long long (*)(void*, long long, unsigned))g_NiPosData_SaveBinary_data[this->type])(ctx, (long long)this->pkKeys, this->numKeys));
    }
    return;  // src: GUESS (low)
}

// sub_140f716a0  name: NiPosData::IsEqual  // src: FO4_PDB (NiPosData::IsEqual, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
bool NiPosData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f716a0);
    NiPosData* rhs = (NiPosData*)pkObject;
    NiPosData* other = rhs;  // src: GUESS (low)
    // base object comparison first; bail out on mismatch
    if (!this->NiObject::IsEqual(rhs))
        return 0;
    unsigned keyCount = this->numKeys;  // src: GUESS (medium)
    if (keyCount != other->numKeys)
        return 0;
    int keyType = this->type;  // src: GUESS (medium)
    if (keyType != other->type)
        return 0;
    if (this->keySize != other->keySize)
        return 0;
    // per-key-type comparator looked up from the global table
    bool (*compare)(void*, void*) = (bool (*)(void*, void*))((void**)g_NiPosData_IsEqual_data)[keyType];  // src: GUESS (medium)
    unsigned keyIndex = 0;  // src: GUESS (medium)
    if (keyCount == 0)
        return 1;
    do {
        unsigned keyOffset = keyIndex * (unsigned)this->keySize;  // src: GUESS (medium)
        if (!compare((char*)this->pkKeys + keyOffset, (char*)other->pkKeys + keyOffset))
            return 0;
    } while (++keyIndex < this->numKeys);
    return 1;
}

// sub_140f71800  name: NiPosData::~NiPosData  // src: EXE (stores the vtables NiPosData -> NiRefObject into its object in this order (RTTI))
void* NiPosData::Destruct() {
    SKD_FN(140f71800);
    (*(void**)this) = NiPosData_vftable;
    NiPosDataKey* held = this->pkKeys;  // src: GUESS (medium) sub-object released below
    if (held)
        ((void (**)(void*))g_NiPosData_dtor_data)[this->type](held);  // type indexes the release table
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return NiRefObject_vftable;
}

// sub_140f71860  name: NiPosData::ReplaceAnim  // src: FO4_PDB (NiPosData::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
// sub_140f71860: conditional table-dispatch call, then store byte/dword/qword state fields into *a1.
long long NiPosData::ReplaceAnim(void* dataPtr /* src: GUESS (medium) */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */) {
    SKD_FN(140f71860);
    long long dispatchResult = 0;  // src: GUESS (medium)
    s64 index64 = eType;  // src: GUESS (medium)
    char keyByte;  // src: GUESS (medium)
    NiPosDataKey* obj = this->pkKeys;
    if (obj) {
        int idx = this->type;  // src: GUESS (medium)
        dispatchResult = ((long long (*)(void*))((void**)g_NiPosData_dtor_data)[idx])(obj);
    }
    if (dataPtr && uiNumKeys) {
        keyByte = g_NiTransformData_SetPosAnim_data[index64];
    } else {
        index64 = 0;
        dataPtr = 0;
        uiNumKeys = 0;
        keyByte = 0;
    }
    // Stores keySize (byte), numKeys (dword), pkKeys (qword), type (dword) as one state block.
    this->keySize = keyByte;
    this->numKeys = uiNumKeys;
    *(void**)&this->pkKeys = dataPtr;
    this->type = index64;
    return dispatchResult;  // src: GUESS (low)
}

// sub_140f71740  name: NiPosData::CreateObject  // src: FO4_PDB (order: between 140f716a0 and 140f71800; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 180, here 186)
// sub_140f71740: cloned from sub_140f621f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiColorData (0x28 bytes) under the TLS alloc-tag scope 0x3f; null if allocation fails.
// static
NiPosData* NiPosData::CreateObject() {
    SKD_FN(140f71740);
    try {
        TagScope scope(0x3f);  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPosData* colorData = (NiPosData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (colorData) {
            NiObject_ctor(colorData);  // src: GUESS (low)
            // first qword is the vtable pointer for NiColorData
            *(void**)colorData = NiPosData_vftable;
            colorData->numKeys = 0;
            colorData->pkKeys = 0;
            colorData->type = 0;
            colorData->keySize = 0;
        }
        return colorData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f718f0  name: NiPosData::SetAnim  // src: FO4_PDB (NiPosData::SetAnim, Diaphora partial match (Local affinity, ratio 0.701), agrees with candidate rank 1)
// sub_140f718f0: initializes buffer pointer, size, type, and table-looked-up byte on an object
void NiPosData::SetAnim(void* buf__p, unsigned int count, int type) {
    SKD_FN(140f718f0);
    Opaque_140f718f0_buf* buf = (Opaque_140f718f0_buf*)buf__p;
    if (buf && count) {
        this->keySize = ((unsigned char*)g_NiTransformData_SetPosAnim_data)[type];
        this->numKeys = count;
        *(void**)&this->pkKeys = buf;
        this->type = type;
    } else {
        this->keySize = 0;
        this->numKeys = 0;
        this->pkKeys = 0;
        this->type = 0;
    }
}

// sub_140f71940  name: NiPosData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (NiPosData::GuaranteeKeysAtStartAndEnd, grow rv6 G3)
// sub_140f71940: copy this+0x18 into a local, call sub_140f606c0(1, this->+0x20, &local, this+0x10, a2, a3), store local back to this+0x18.
long long NiPosData::GuaranteeKeysAtStartAndEnd(float a2 /* src: GUESS (low) */, float a3 /* src: GUESS (low) */) {
    SKD_FN(140f71940);
    Struct_140f71940_self* self /* src: GUESS (medium) */ = (Struct_140f71940_self*)this;
    int key = self->unk20;  // src: GUESS (low)
    long long value = self->unk18;  // src: GUESS (medium) value is round-tripped through the callee
    NiAnimationKey_GuaranteeKeyAtStartAndEnd(1, key, &value, &self->unk10, a2, a3);  // src: GUESS (low)
    self->unk18 = value;
    return value;  // src: GUESS (low)
}

// sub_140f71990  name: NiPosData::GetSequenceData  // src: FO4_PDB (NiPosData::GetSequenceData, grow rv6 G1)
// sub_140f71990: fills a shared-ref out-slot from sub_140edca40/sub_140f602e0 results and swaps *a4 with refcounted ptr.
long long NiPosData::GetSequenceData(float scaleY /* src: GUESS (low) */, float scaleX /* src: GUESS (low) */, volatile long** refSlot /* src: GUESS (medium) */) {
    SKD_FN(140f71990);
    long long result;  // src: GUESS (medium)
    long long srcRef;  // src: GUESS (medium)
    long long outPair[2];  // src: GUESS (low)
    int outCount;  // src: GUESS (low)
    unsigned int count;  // src: GUESS (low)
    volatile long* oldSlot;  // src: GUESS (medium)
    long long refPtr;  // src: GUESS (medium)
    long long firstRef;  // src: GUESS (medium)
    long long srcCopy;  // src: GUESS (medium)

    outPair[1] = 0xFFFFFFFFFFFFFFFEull;
    srcRef = 0;
    this->CreateDeepCopy((NiObject**)&srcRef);
    refPtr = srcRef;
    firstRef = srcRef;
    if (srcRef) {
        _InterlockedIncrement((volatile long*)(srcRef + 8));
        refPtr = firstRef;
    }
    count = this->numKeys;
    if (count) {
        outPair[0] = 0;
        outCount = 0;
        NiAnimationKey_CopySequence(1, this->type, this->pkKeys, count, scaleX, scaleY, outPair, &outCount);
        result = ((long long (*)(NiPosData* a, void* b, int c, int d))NiPosData_ReplaceAnim)((NiPosData*)refPtr, (void*)outPair[0], outCount, this->type);
    }
    oldSlot = *refSlot;
    if (*refSlot != (volatile long*)refPtr) {
        if (refPtr) {
            _InterlockedIncrement((volatile long*)(refPtr + 8));
            refPtr = firstRef;
        }
        // swap the out-slot to the new ref, releasing the old one
        *refSlot = (volatile long*)refPtr;
        if (oldSlot) {
            result = (unsigned int)_InterlockedExchangeAdd(oldSlot + 2, -1);
            if ((int)result == 1)
                result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSlot)->DeleteThis)(oldSlot);
            refPtr = firstRef;
        }
    }
    if (refPtr) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refPtr + 8), -1);
        if ((int)result == 1)
            result = (*(long long (**)(long long))(*(char**)firstRef + 8))(firstRef);
    }
    srcCopy = srcRef;
    if (srcRef) {
        // release the temporary reference taken from sub_140edca40
        if (_InterlockedExchangeAdd((volatile long*)(srcRef + 8), -1) == 1)
            return ((long long (*)(long long))(*(const NiRefObject_vtbl**)srcCopy)->DeleteThis)(srcCopy);
    }
    return result;
}

// sub_140f71af0  name: NiPosData::Create  // src: GUESS (confidence: medium) (allocates and constructs 0x28-byte NiPosData)
// Allocates and constructs a NiPosData (0x28 bytes) under TLS alloc-tag scope 0x3f.
// static
NiPosData* NiPosData::Create() {
    SKD_FN(140f71af0);
    try {
        TagScope_140f71af0 scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPosData* posData = (NiPosData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (posData) {
            NiObject_ctor(posData);  // src: GUESS (low)
            *(void**)posData = NiPosData_vftable;
            posData->numKeys = 0;
            posData->pkKeys = 0;
            posData->type = 0;
            posData->keySize = 0;
        }
        return posData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
