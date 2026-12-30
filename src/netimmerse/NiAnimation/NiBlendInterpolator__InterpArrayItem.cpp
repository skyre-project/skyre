// NiBlendInterpolator__InterpArrayItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator__InterpArrayItem.h
#include "types/NiBlendInterpolator__InterpArrayItem.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiRefObject.h"
namespace {
}
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* p);
// Serializes four fields of a1 (4/4/1/4-byte writes) via the stream at a2+0x2a0; accumulates bytes-written into stream+8.
namespace {
}
namespace {
// Struct_140f5d220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5d220_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5d220_unk00) == 0x68, "Struct_140f5d220_unk00 layout");
}
namespace {
// Struct_140f5d220_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5d220_ctx {
    Struct_140f5d220_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x298];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5d220_ctx) == 0x2A8, "Struct_140f5d220_ctx layout");
}
namespace {
// Struct_140f5d220_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5d220_stream {
    unsigned char _pad_0[0x8];
    int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeProc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5d220_stream) == 0x20, "Struct_140f5d220_stream layout");
}
// Compare two objects: virtual +0xE0 equality on the held pointers, then fields at +8/+0xC/+0x10/+0x14.
// Opaque_140f5d340_rhsHeld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5d340_rhsHeld;
namespace {
}

// sub_140f5d110  name: NiBlendInterpolator::InterpArrayItem::LoadBinary  // src: FO4_PDB (order: between 140f5cd50 and 140f5d540; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 202, here 264)
int NiBlendInterpolator__InterpArrayItem::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f5d110);
    NiBlendInterpolator__InterpArrayItem* self /* src: GUESS (high) */ = this;
    NiObject* newObj = NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)self->interpolator;  // src: GUESS (medium)
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // refcount at +8
        self->interpolator = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)  // last reference: release old object
            oldObj->DeleteThis();
    }
    // Stream the four fields; each write's byte count is added to the stream's running total at +8.
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int size1 = 4;  // src: GUESS (low)
    int res1 = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &self->weight, 4, &size1, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += res1;
    binStream = stream->iStr;
    int size2 = 4;  // src: GUESS (low)
    int res2 = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &self->normalizedWeight, 4, &size2, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += res2;
    binStream = stream->iStr;
    int size3 = 1;  // src: GUESS (low)
    int res3 = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &self->priority, 1, &size3, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += res3;
    binStream = stream->iStr;
    int size4 = 4;  // src: GUESS (low)
    int res4 = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &self->easeSpinner, 4, &size4, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += res4;
    return res4;  // src: GUESS (low)
}

// sub_140f5d220  name: NiBlendInterpolator::InterpArrayItem::SaveBinary  // src: FO4_PDB (?SaveBinary@InterpArrayItem@NiBlendInterpolator@@QEAAXAEAVNiStream@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.1 above the next one)
// Serializes four fields of a1 (4/4/1/4-byte writes) via the stream at a2+0x2a0; accumulates bytes-written into stream+8.
int NiBlendInterpolator__InterpArrayItem::SaveBinary(void* ctx__p) {
    SKD_FN(140f5d220);
    NiBlendInterpolator__InterpArrayItem* record /* src: GUESS (low) */ = this;
    Struct_140f5d220_ctx* ctx /* src: GUESS (low) */ = (Struct_140f5d220_ctx*)ctx__p;
    int itemSize = 4;  // element size passed to the stream write; reused per field (src: GUESS (low))
    (*(void (**)(void*, void*))(ctx->vtbl)->unk60)(ctx, record->interpolator);
    Struct_140f5d220_stream* stream = (Struct_140f5d220_stream*)ctx->stream;  // src: GUESS (medium) stream object at ctx+0x2a0
    int bytesWritten = (((int (*)(void*, void*, int, int*, int))stream->writeProc))(stream, &record->weight, 4, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    stream->bytesWritten += bytesWritten;
    stream = (Struct_140f5d220_stream*)ctx->stream;
    bytesWritten = (((int (*)(void*, void*, int, int*, int))stream->writeProc))(stream, &record->normalizedWeight, 4, &itemSize, 1);
    itemSize = 1;
    stream->bytesWritten += bytesWritten;
    stream = (Struct_140f5d220_stream*)ctx->stream;
    bytesWritten = (((int (*)(void*, void*, int, int*, int))stream->writeProc))(stream, &record->priority, 1, &itemSize, 1);
    itemSize = 4;
    stream->bytesWritten += bytesWritten;
    stream = (Struct_140f5d220_stream*)ctx->stream;
    bytesWritten = (((int (*)(void*, void*, int, int*, int))stream->writeProc))(stream, &record->easeSpinner, 4, &itemSize, 1);
    stream->bytesWritten += bytesWritten;
    return bytesWritten;  // src: GUESS (low)
}

// sub_140f5d340  name: NiBlendInterpolator::InterpArrayItem::IsEqual  // src: FO4_PDB (?IsEqual@InterpArrayItem@NiBlendInterpolator@@QEAA_NAEAU12@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.3 above the next one)
// Compare two objects: virtual +0xE0 equality on the held pointers, then fields at +8/+0xC/+0x10/+0x14.
bool NiBlendInterpolator__InterpArrayItem::IsEqual(void* rhs__p) {
    SKD_FN(140f5d340);
    NiBlendInterpolator__InterpArrayItem* lhs /* src: GUESS (medium) */ = this;
    NiBlendInterpolator__InterpArrayItem* rhs /* src: GUESS (medium) */ = (NiBlendInterpolator__InterpArrayItem*)rhs__p;
    char* lhsHeld = (char*)lhs->interpolator;  // src: GUESS (medium) pointer at +0 of lhs
    Opaque_140f5d340_rhsHeld* rhsHeld = (Opaque_140f5d340_rhsHeld*)rhs->interpolator;  // src: GUESS (medium) pointer at +0 of rhs
    if (lhsHeld) {
        if (!rhsHeld)
            return false;
        // Held objects must report equal through their +0xE0 virtual slot.
        if (!(*(bool (**)(void*))(*(char**)lhsHeld + 0xE0))(lhsHeld))
            return false;
    } else if (rhsHeld) {
        return false;
    }
    return rhs->weight == lhs->weight && rhs->normalizedWeight == lhs->normalizedWeight && lhs->priority == rhs->priority && rhs->easeSpinner == lhs->easeSpinner;
}

// sub_140f5d440  name: NiBlendInterpolator::InterpArrayItem::InterpArrayItem  // src: GUESS (confidence: high) (element constructor of the 0x20-byte interpArray in LoadBinary, CopyMembers and ReallocateArrays)
// sub_140f5d440: zero first qword of *a1 and return a1 (EH-framed leaf).
void** NiBlendInterpolator__InterpArrayItem::ctor() {
    SKD_FN(140f5d440);
    void** slot /* src: GUESS (medium) */ = (void**)this;
    try {
        *slot = 0;
    } catch (...) {
        throw;
    }
    return slot;  // src: GUESS (low)
}
