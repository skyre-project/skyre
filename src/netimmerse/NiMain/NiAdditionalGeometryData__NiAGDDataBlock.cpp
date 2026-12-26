// NiAdditionalGeometryData__NiAGDDataBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAdditionalGeometryData__NiAGDDataBlock.h
#include "types/NiAdditionalGeometryData__NiAGDDataBlock.h"
#include "ni_stream_read.h"
#include <string.h>
extern "C" unsigned char* crt_NiMalloc(unsigned long long size);
// 140eac790: _NiMalloc
namespace {
// src: FO4_PDB (NiAdditionalGeometryData::NiAGDDataBlock: m_uiDataBlockSize, m_pucDataBlock, m_bOwnData)
struct DataBlock {
    unsigned size;                      // 00
    unsigned char* data;                // 08
    bool ownData;                       // 10
};
static_assert(sizeof(DataBlock) == 0x18, "DataBlock layout");

const unsigned kMaxStreams = 32;  // src: GUESS (high) (the sizes of the two local arrays)
}
namespace {
// Struct_140f1d330_lhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1d330_lhs {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140f1d330_lhs) == 0x10, "Struct_140f1d330_lhs layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned int n);
// sub_140f1d380: conditional release of owned pointer at +8, then zero the object header fields; returns 0.
// Opaque_140f1d380_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1d380_owned;
namespace {
}
extern "C" void crt_NiFree(const char* owned_obj /* src: GUESS (low) */);

// sub_140f1cba0  name: NiAdditionalGeometryData::NiAGDDataBlock::LoadBinary  // src: LE_MAP (?LoadBinary@NiAGDDataBlock@NiAdditionalGeometryData@@QAEXAAVNiStream@@PAVNiAGDDataStream@2@IG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f1cba0: reads one block of additional geometry data: its size, then every data stream in it (per vertex values) to
// its offset in the block.
void NiAdditionalGeometryData__NiAGDDataBlock::LoadBinary(NiStream* stream /* src: GUESS (high) */, void* /* not used */, unsigned char /* not used */, unsigned short vertexCount /* src: GUESS (medium) */) {
    SKD_FN(140f1cba0);
    DataBlock* self /* src: GUESS (high) */ = (DataBlock*)this;
    ni_stream::Read(*stream, self->size);
    self->data = crt_NiMalloc(self->size);
    self->ownData = true;

    unsigned streamCount;  // src: GUESS (medium)
    unsigned offsets[kMaxStreams];  // src: GUESS (high)
    ni_stream::Read(*stream, streamCount);
    ni_stream::ReadArray(*stream, offsets, streamCount);

    for (unsigned i = 0; i < streamCount; ++i) {
        unsigned componentCount;  // src: GUESS (high)
        unsigned componentSizes[kMaxStreams];  // src: GUESS (high)
        ni_stream::Read(*stream, componentCount);
        ni_stream::ReadArray(*stream, componentSizes, componentCount);

        unsigned bytesPerVertex = 0;  // src: GUESS (medium)
        for (unsigned k = 0; k < componentCount; ++k)
            bytesPerVertex += componentSizes[k];
        ni_stream::ReadBytes(*stream, self->data + offsets[i], bytesPerVertex * vertexCount, componentSizes, componentCount);
    }
}

// sub_140f1d330  name: NiAdditionalGeometryData::NiAGDDataBlock::IsEqual  // src: FO4_PDB (NiAdditionalGeometryData::NiAGDDataBlock::IsEqual, Diaphora partial match (Local affinity, ratio 0.722), agrees with candidate rank 1)
bool NiAdditionalGeometryData__NiAGDDataBlock::IsEqual(void* pkOther__p) {
    SKD_FN(140f1d330);
    const Struct_140f1d330_lhs* lhs /* src: GUESS (medium) */ = (const Struct_140f1d330_lhs*)this;
    const Struct_140f1d330_lhs* pkOther /* name src: FO4_PDB */ = (const Struct_140f1d330_lhs*)pkOther__p;
    unsigned int size = (const unsigned int)lhs->unk00;  // src: GUESS (medium)
    if (size != (const unsigned int)pkOther->unk00)
        return false;
    // memcmp-style helper returns nonzero on mismatch
    if (crt_memcmp((const void* const)lhs->unk08,
                   (const void* const)pkOther->unk08, size))
        return false;
    return true;
}

// sub_140f1d380  name: NiAdditionalGeometryData::NiAGDDataBlock::FreeBuffer  // src: FO4_PDB (NiAdditionalGeometryData::NiAGDDataBlock::FreeBuffer, exact hash of the masked bytes, unique on both sides)
// sub_140f1d380: conditional release of owned pointer at +8, then zero the object header fields; returns 0.
__int64 NiAdditionalGeometryData__NiAGDDataBlock::FreeBuffer() {
    SKD_FN(140f1d380);
    NiAdditionalGeometryData__NiAGDDataBlock* self /* src: GUESS (medium) */ = this;
    Opaque_140f1d380_owned* owned = (Opaque_140f1d380_owned*)self->pucDataBlock;  // src: GUESS (medium)
    if (owned && self->ownData)
        crt_NiFree((char*)owned);
    self->pucDataBlock = 0;
    self->dataBlockSize = 0;
    (*(unsigned short*)&self->bsHeap) = 0;
    self->ownData = 0;
    return 0;
}
