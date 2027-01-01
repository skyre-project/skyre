// BSBodyMorphOffsetsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBodyMorphOffsetsExtraData.h
#include "mem_context.h"
#include "ni_stream_binary.h"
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
#include "free_global_block.h"
#include "new_object.h"
struct MemoryManager;
struct Opaque_140fea960_buffer;
extern "C" char DAT_141a6e358[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" unsigned DAT_14369a278;
// 140cde250

// sub_140fea960  name: BSBodyMorphOffsetsExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// the count, then three 16-bit offsets for each entry
void BSBodyMorphOffsetsExtraData::LoadBinary_140fea960(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fea960);
    this->NiExtraData::LoadBinary(stream);
    NiStreamLoadBinary(*stream, this->morphOffsetCount);
    const unsigned count = this->morphOffsetCount;  // src: GUESS (low)
    if (count) {
        unsigned long long hi;  // high half of the 128-bit product (src: GUESS (medium))
        unsigned long long lo = _umul128(2ULL, 3u * count, &hi);  // src: GUESS (medium)
        u64 bufSize = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // saturate on overflow (src: GUESS (medium))
        Opaque_140fea960_buffer* buffer = (Opaque_140fea960_buffer*)MemoryManager::Instance().Allocate(bufSize, 0, false);  // src: GUESS (medium)
        this->morphOffsets = buffer;
        NiStreamLoadBinary(*stream, (unsigned short*)buffer, 3 * this->morphOffsetCount);
        return;
    }
    this->morphOffsets = 0;
}

// sub_140feaa80  name: BSBodyMorphOffsetsExtraData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
void BSBodyMorphOffsetsExtraData::SaveBinary(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140feaa80);
    this->NiExtraData::SaveBinary(context);
    NiStreamSaveBinary(*context, this->morphOffsetCount);
    NiStreamSaveBinary(*context, (const unsigned short*)this->morphOffsets, 3 * this->morphOffsetCount);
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
        MemoryManager::Instance().Deallocate(offsetsBuffer, 0);
    }
    this->Destruct_140ef9b00();
}

// sub_140feaeb0  name: BSBodyMorphOffsetsExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSBodyMorphOffsetsExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBodyMorphOffsetsExtraData)
// BSBodyMorphOffsetsExtraData scalar deleting dtor (vptr reset, buffer free, base dtor, optional delete).
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140feaeb0);
    // Reset the vptr to this class's vtable before releasing members.
    (*(void**)this) = BSBodyMorphOffsetsExtraData_vftable;
    Opaque_140fea960_buffer* buffer = (Opaque_140fea960_buffer*)this->morphOffsets;  // src: GUESS (medium)
    if (buffer) {
        FreeGameBlock(buffer);
    }
    this->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized((void**)this, 0x28);
    return this;
}

MADE_BY(NiExtraData, 0x28, 140ef9a70);
namespace made {
namespace {
struct BSBodyMorphOffsetsExtraData : NiExtraData {
    __forceinline BSBodyMorphOffsetsExtraData() {
        ::BSBodyMorphOffsetsExtraData* obj = (::BSBodyMorphOffsetsExtraData*)this;
        (*(void**)obj) = BSBodyMorphOffsetsExtraData_vftable;
        obj->morphOffsetCount = 0;
        obj->morphOffsets = nullptr;
    }
};
}
}  // namespace made

// sub_140feab30  name: BSBodyMorphOffsetsExtraData::Allocate  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs ctor, sets vtable and zeroes fields)
// Makes one BSBodyMorphOffsetsExtraData.
// static
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::Allocate() {
    SKD_FN(140feab30);
    AutoMemContext context(MC_GB_EXTRADATA);
    return (BSBodyMorphOffsetsExtraData*)new made::BSBodyMorphOffsetsExtraData;
}

// sub_140feace0  name: BSBodyMorphOffsetsExtraData::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x28-byte alloc, vtbl and zero-field init)
// Makes one BSBodyMorphOffsetsExtraData.
// static
BSBodyMorphOffsetsExtraData* BSBodyMorphOffsetsExtraData::Create() {
    SKD_FN(140feace0);
    AutoMemContext context(MC_GB_EXTRADATA);
    return (BSBodyMorphOffsetsExtraData*)new made::BSBodyMorphOffsetsExtraData;
}
