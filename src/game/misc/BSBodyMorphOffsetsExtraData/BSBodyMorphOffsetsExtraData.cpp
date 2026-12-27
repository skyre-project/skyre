// BSBodyMorphOffsetsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBodyMorphOffsetsExtraData.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/BSBodyMorphOffsetsExtraData.h"
#include <intrin.h>
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>

// Opaque_140feac00_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feac00_data;

// Opaque_140fea960_buffer: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140fea960_buffer;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a6e358[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3e; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fea960  name: BSBodyMorphOffsetsExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140fea960: fills a1+0x18 element count buffer via a2->0x298 callback (4-byte then 2-byte stride), allocates a1+0x20 buffer
long long BSBodyMorphOffsetsExtraData::LoadBinary_140fea960(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fea960);
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // iStr: NiBinaryStream*, used via its vtbl (src: GUESS (low))
    int elemSize = 4;  // stride passed to the read callback (src: GUESS (low))
    unsigned bytesRead = ((unsigned (*)(char*, char*, unsigned, int*, int))(binStream->_readFn))((char*)binStream, (char*)&this->morphOffsetCount, 4, &elemSize, 1);  // src: GUESS (medium)
    binStream->_absoluteCurrentPos += bytesRead;
    unsigned count = this->morphOffsetCount;  // src: GUESS (low)
    if (count) {
        unsigned long long hi;  // high half of the 128-bit product (src: GUESS (medium))
        unsigned long long lo = _umul128(2ULL, 3u * count, &hi);  // src: GUESS (medium)
        u64 bufSize = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // saturate on overflow (src: GUESS (medium))
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140fea960_buffer* buffer = (Opaque_140fea960_buffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bufSize, 0, false);  // src: GUESS (medium)
        this->morphOffsets = buffer;
        NiBinaryStream* readStream = stream->iStr;  // src: GUESS (low)
        elemSize = 2;
        unsigned bytesRead2 = ((unsigned (*)(char*, void*, unsigned, int*, int))(readStream->_readFn))((char*)readStream, buffer, 6u * this->morphOffsetCount, &elemSize, 1);  // src: GUESS (low)
        readStream->_absoluteCurrentPos += bytesRead2;
        return bytesRead2;
    }
    this->morphOffsets = 0;
    return 0;
}

// sub_140feaa80  name: BSBodyMorphOffsetsExtraData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_140feaa80: calls sub_140ef9920, then two indirect fn-ptr calls on a2->+0x2a0 (accumulating return into obj+8).
void BSBodyMorphOffsetsExtraData::SaveBinary(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140feaa80);
    NiStream* ctx = context;  // src: GUESS (low)
    this->NiExtraData::SaveBinary(context);
    NiBinaryStream* obj = ctx->oStr;  // src: GUESS (low)
    int mode = 4;  // src: GUESS (low)
    int written = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(  // src: GUESS (low)
        obj, &this->morphOffsetCount, 4u, &mode, 1);  // src: GUESS (low)
    mode = 2;
    *(int*)&obj->_absoluteCurrentPos += written;
    NiBinaryStream* obj2 = ctx->oStr;  // src: GUESS (low)
    unsigned int byteCount = 6u * (unsigned int)(int)this->morphOffsetCount;  // src: GUESS (low)
    int res = (((int (*)(void*, void*, unsigned int, int*, int))obj2->_writeFn))(  // src: GUESS (low)
        obj2, this->morphOffsets, byteCount, &mode, 1);
    *(int*)&obj2->_absoluteCurrentPos += res;
    return;
}

// sub_140feac00  name: BSBodyMorphOffsetsExtraData::BSBodyMorphOffsetsExtraData  // src: EXE (RTTI BSBodyMorphOffsetsExtraData; stores vtbl_141a6e358 as its own vptr)
// BSBodyMorphOffsetsExtraData::ctor(this, unsigned flag, void* data): base ctor, vtable, flag, conditional data ptr.
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::Construct(unsigned int flag /* src: GUESS (high) */, Opaque_140feac00_data* data /* src: GUESS (medium) */) {
    SKD_FN(140feac00);
    this->Construct_140ef9a70();
    this->morphOffsetCount = flag;
    (*(void**)this) = BSBodyMorphOffsetsExtraData_vftable;
    // data is only kept when the flag is set
    if (!flag)
        data = 0;
    this->morphOffsets = data;
    return this;
}

// sub_140feac50  name: BSBodyMorphOffsetsExtraData::~BSBodyMorphOffsetsExtraData  // src: GUESS (confidence: high) (resets vtable, frees self[4] buffer via MemoryManager, tail-calls base dtor)
// BSBodyMorphOffsetsExtraData dtor: reset vtable, free +0x20 buffer via MM, tail-call base dtor.
void BSBodyMorphOffsetsExtraData::Destruct() {
    SKD_FN(140feac50);
    *((void**)this) = BSBodyMorphOffsetsExtraData_vftable;
    Opaque_140fea960_buffer* offsetsBuffer = (Opaque_140fea960_buffer*)((void**)this)[4];  // src: GUESS (confidence: medium)
    if (offsetsBuffer) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(offsetsBuffer, 0);
    }
    this->Destruct_140ef9b00();
}

// sub_140feaeb0  name: BSBodyMorphOffsetsExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSBodyMorphOffsetsExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBodyMorphOffsetsExtraData)
// BSBodyMorphOffsetsExtraData scalar deleting dtor (vptr reset, buffer free, base dtor, optional delete).
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140feaeb0);
    try {
        // Reset the vptr to this class's vtable before releasing members.
        (*(void**)this) = BSBodyMorphOffsetsExtraData_vftable;
        Opaque_140fea960_buffer* buffer = (Opaque_140fea960_buffer*)this->morphOffsets;  // src: GUESS (medium)
        if (buffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        }
        this->Destruct_140ef9b00();
        if (flags & 1)
            operator_delete_sized((void**)this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140feab30  name: BSBodyMorphOffsetsExtraData::Allocate  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs ctor, sets vtable and zeroes fields)
// sub_140feab30: TLS-tagged allocate of 0x28-byte BSBodyMorphOffsetsExtraData (ctor, vtbl, zero fields); returns null on alloc failure.
// static
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::Allocate() {
    SKD_FN(140feab30);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned* tagSlot = (unsigned*)((char*)*((void**)__readgsqword(0x58) + tlsIndex) + 0x768);  // src: GUESS (low) per-thread tag word
    TagScope scope(tagSlot);  // src: GUESS (medium) RAII tag guard
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSBodyMorphOffsetsExtraData* obj = (BSBodyMorphOffsetsExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ull, 0u, false);  // src: GUESS (high) 0x28-byte object from allocator
    if (obj) {
        obj->Construct_140ef9a70();  // src: GUESS (low)
        (*(void**)obj) = BSBodyMorphOffsetsExtraData_vftable;
        obj->morphOffsetCount = 0;
        obj->morphOffsets = nullptr;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140feace0  name: BSBodyMorphOffsetsExtraData::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x28-byte alloc, vtbl and zero-field init)
// sub_140feace0: cloned from sub_140feab30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140feace0: TLS-tagged allocate of 0x28-byte BSBodyMorphOffsetsExtraData (ctor, vtbl, zero fields); returns null on alloc failure.
// static
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::Create() {
    SKD_FN(140feace0);
    unsigned idx = g_tls_index;  // src: GUESS (low) (thread-local slot index)
    unsigned* tag = (unsigned*)((char*)*((void**)__readgsqword(0x58) + idx) + 0x768);  // src: GUESS (medium) (per-thread allocation tag)
    TagScope scope(tag);  // src: GUESS (medium) (RAII tag restore)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSBodyMorphOffsetsExtraData* obj = (BSBodyMorphOffsetsExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ull, 0u, false);  // src: GUESS (medium) (0x28-byte BSBodyMorphOffsetsExtraData)
    if (obj) {
        obj->Construct_140ef9a70();  // src: GUESS (low)
        (*(void**)obj) = BSBodyMorphOffsetsExtraData_vftable;
        obj->morphOffsetCount = 0;
        obj->morphOffsets = nullptr;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
