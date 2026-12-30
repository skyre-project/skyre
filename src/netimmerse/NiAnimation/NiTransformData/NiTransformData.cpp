// NiTransformData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformData.h
#include "types/NiTransformData.h"
#include <windows.h>
#include "types/NiObject.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_140f713e0_data28;
struct Opaque_140f713e0_data30;

// Opaque_140f63840_cKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f63840_cKeys;

namespace {
// Struct_140f707d0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f707d0_ctx {
    unsigned char _pad_0[0x2A0];
    void* writer;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f707d0_ctx) == 0x2A8, "Struct_140f707d0_ctx layout");
}

namespace {
// Struct_140f707d0_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f707d0_writer {
    unsigned char _pad_0[0x8];
    int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeProc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f707d0_writer) == 0x20, "Struct_140f707d0_writer layout");
}
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" char DAT_14331e940[];
namespace {
typedef long long (*WriteFn)(void*, void*, unsigned, unsigned*, int);
typedef void (*TabFn)(void*, void*, unsigned);
typedef long long (*TabFnR)(void*, void*, unsigned);
}
extern "C" char DAT_14331e3a0[];
typedef unsigned char (*CmpFn)(__int64, __int64);
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a560e8[];
extern "C" void NiEulerRotKey_CleanUp(void*);  // 140f6e4c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" long DAT_14331c620;

// sub_140f707d0  name: NiTransformData::SaveBinary  // src: FO4_PDB (NiTransformData::SaveBinary, Diaphora partial match (Same rare KOKA hash, ratio 0.739), agrees with candidate rank 1)
// sub_140f707d0: serialize a 5-field record (u16 counts/ids, optional sub-payloads) via a stream object at a2+0x2A0 and a per-type dispatch table.
long long NiTransformData::SaveBinary(void* context /* src: GUESS (low) save context passed through to dispatch */) {
    SKD_FN(140f707d0);
    Struct_140f707d0_ctx* ctx = (Struct_140f707d0_ctx*)context;  // src: GUESS (low) context object; stream lives at +0x2A0
    unsigned val;  // src: GUESS (low) scratch value written to the stream
    unsigned valSize;  // src: GUESS (low) byte-size argument passed by pointer
    long long ret;  // src: GUESS (medium) last write result
    Struct_140f707d0_writer* writer;  // src: GUESS (medium) stream object at ctx+0x2A0
    TabFn* dispatch = (TabFn*)NiAnimationKey_ms_saves;  // src: GUESS (medium) per-type dispatch table

    NiObject_SaveBinary();

    writer = (Struct_140f707d0_writer*)ctx->writer;
    val = this->numRotKeys;
    valSize = 4;
    writer->bytesWritten += (int)((WriteFn)writer->writeProc)(writer, &val, 4, &valSize, 1);

    if (this->numRotKeys) {
        writer = (Struct_140f707d0_writer*)ctx->writer;
        valSize = 4;
        writer->bytesWritten += (int)((WriteFn)writer->writeProc)(writer, &this->rotType, 4, &valSize, 1);
        {
            long long idx = this->rotType;
            val = this->numRotKeys;
            dispatch[idx + 12](ctx, this->rotKeys, this->numRotKeys);
        }
    }

    writer = (Struct_140f707d0_writer*)ctx->writer;
    val = this->numPosKeys;
    valSize = 4;
    writer->bytesWritten += (int)((WriteFn)writer->writeProc)(writer, &val, 4, &valSize, 1);

    if (this->numPosKeys) {
        writer = (Struct_140f707d0_writer*)ctx->writer;
        valSize = 4;
        writer->bytesWritten += (int)((WriteFn)writer->writeProc)(writer, &this->posType, 4, &valSize, 1);
        {
            long long idx = this->posType;
            val = this->numPosKeys;
            dispatch[idx + 6](ctx, this->posKeys, this->numPosKeys);
        }
    }

    writer = (Struct_140f707d0_writer*)ctx->writer;
    val = this->numScaleKeys;
    valSize = 4;
    ret = ((WriteFn)writer->writeProc)(writer, &val, 4, &valSize, 1);
    writer->bytesWritten += (int)ret;

    if (this->numScaleKeys) {
        writer = (Struct_140f707d0_writer*)ctx->writer;
        valSize = 4;
        writer->bytesWritten += (int)((WriteFn)writer->writeProc)(writer, &this->scaleType, 4, &valSize, 1);
        {
            long long idx = this->scaleType;
            val = this->numScaleKeys;
            return ((TabFnR)dispatch[idx])(ctx, this->scaleKeys, this->numScaleKeys);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f709b0  name: NiTransformData::IsEqual  // src: LE_MAP (?IsEqual@NiTransformData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f709b0: record equality check (base compare + three per-element callback loops over table 14331e3a0)
bool NiTransformData::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f709b0);
    NiTransformData* other = (NiTransformData*)other__p;
    if (!this->NiObject::IsEqual(other)) return 0;
    if (this->numRotKeys != other->numRotKeys) return 0;
    int tableIdx = this->rotType;  // src: GUESS (medium) index into DAT_14331e3a0 callback table
    if (tableIdx != other->rotType) return 0;
    if (this->numPosKeys != other->numPosKeys) return 0;
    if (this->posType != other->posType) return 0;
    if (this->numScaleKeys != other->numScaleKeys) return 0;
    if (this->scaleType != other->scaleType) return 0;
    if (this->rotSize != other->rotSize) return 0;
    if (this->posSize != other->posSize) return 0;
    if (this->scaleSize != other->scaleSize) return 0;

    int elemIdx = 0;  // src: GUESS (low) loop index, reused by the later loops
    CmpFn f = (CmpFn)((void**)NiAnimationKey_ms_equals)[tableIdx + 12];
    int ebp = 0;
    if (elemIdx < (int)this->numRotKeys) {
        do {
            u64 off = (unsigned)(ebp * (unsigned)this->rotSize);
            if (!f((long long)this->rotKeys + (__int64)off, (__int64)off + (long long)other->rotKeys)) return 0;
            ebp++;
        } while ((unsigned)ebp < this->numRotKeys);
    }

    ebp = elemIdx;
    f = (CmpFn)((void**)NiAnimationKey_ms_equals)[this->posType + 6];
    if (elemIdx < (int)this->numPosKeys) {
        do {
            u64 off = (unsigned)(ebp * (unsigned)this->posSize);
            if (!f((long long)this->posKeys + (__int64)off, (__int64)off + (long long)other->posKeys)) return 0;
            ebp++;
        } while ((unsigned)ebp < this->numPosKeys);
    }

    f = (CmpFn)((void**)NiAnimationKey_ms_equals)[this->scaleType];
    if ((unsigned)elemIdx >= this->numScaleKeys) return 1;
    do {
        u64 off = (unsigned)(elemIdx * (unsigned)this->scaleSize);
        if (!f((long long)this->scaleKeys + (__int64)off, (__int64)off + (long long)other->scaleKeys)) return 0;
        elemIdx++;
    } while ((unsigned)elemIdx < this->numScaleKeys);
    return 1;
}

// sub_140f70c10  name: NiTransformData::NiTransformData  // src: FO4_PDB (NiTransformData::NiTransformData, exact hash of the masked bytes, unique on both sides)
// sub_140f70c10: NiTransformData ctor. Calls base ctor, sets vftable, zeroes fields; returns this.
NiTransformData* NiTransformData::Construct() {
    SKD_FN(140f70c10);
    // Some fields are cleared with wider or narrower stores than their declared type, so those stay as byte-offset writes.
    NiObject_ctor(this);
    (*(void**)this) = NiTransformData_vftable;
    *(unsigned int*)&this->numRotKeys = 0;  // covers unk10 and the padding after it; src: GUESS (confidence: medium) (read off the code: member none)
    this->rotKeys = 0;
    *(u64*)&this->rotType = 0;  // covers unk18 and unk1C
    *(unsigned short*)&this->rotSize = 0;  // covers unk24 and unk25
    this->posKeys = 0;
    this->numScaleKeys = 0;
    this->scaleKeys = 0;
    this->scaleType = 0;
    this->scaleSize = 0;
    return this;
}

// sub_140f713e0  name: NiTransformData::`scalar deleting destructor'  // src: LE_MAP (??_GNiTransformData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTransformData; was: NiTransformData::~NiTransformData (src: FNV_XBOX_PDB))
// NiTransformData scalar deleting dtor: release owned members, refcount dec, optional free.
NiTransformData* NiTransformData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f713e0);
    // install the NiTransformData vtable while the members are torn down
    (*(void**)this) = NiTransformData_vftable;
    int typeIndex = this->rotType;  // src: GUESS (low)
    Opaque_140f713e0_data28* data28 = (Opaque_140f713e0_data28*)(this->rotKeys);  // src: GUESS (medium)
    if (data28) {
        // type 4 needs an extra release step before the generic slot call
        if (typeIndex == 4) {
            NiEulerRotKey_CleanUp(data28);
        }
        typeIndex = this->rotType;
        ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[(long long)typeIndex + 12])(data28);
    }
    Opaque_140f713e0_data30* data30 = (Opaque_140f713e0_data30*)(this->posKeys);  // src: GUESS (medium)
    if (data30) {
        ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[(long long)this->posType + 6])(data30);
    }
    Opaque_140f63840_cKeys* data38 = (Opaque_140f63840_cKeys*)this->scaleKeys;  // src: GUESS (medium)
    if (data38) {
        ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[(long long)this->scaleType])(data38);
    }
    (*(void**)this) = NiRefObject_vftable;
    // drop the global live-object count for this instance
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // flags bit 0 = scalar delete: free the 0x40-byte block
    if (flags & 1) {
        operator_delete_sized(this, 0x40);
    }
    return this;
}
