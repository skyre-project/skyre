// NiTriStripsData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriStripsData.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiTriBasedGeomData.h"
#include "types/NiTriStripsData.h"
#include <windows.h>
#include "types/NiPoint3.h"
#include <stdint.h>
#include "types/NiGeometryData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f18540_stripLengths_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f18540_stripLengths_el {
    unsigned char unk00[0x2];  // 00
};
}
struct Opaque_140f18700_lists;

// Opaque_140f18540_allocator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f18540_allocator;

// Opaque_140f18700_lengths: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f18700_lengths;

// Opaque_140f19280_primary: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f19280_primary;

namespace {
// Struct_140f18e50_firstSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f18e50_firstSub {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f18e50_firstSub) == 0x20, "Struct_140f18e50_firstSub layout");
}

namespace {
// Struct_140f18540_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f18540_pool {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f18540_pool) == 0x20, "Struct_140f18540_pool layout");
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
typedef void* (*VFn)(void*);
typedef int (*VFive)(void*, void*, int, int*, int);
extern "C" char DAT_141a4f0e8[];
extern "C" void* NiObject_GetGroup(void*) throw(...);  // 140edcb90
extern "C" void NiObjectGroup_dtor(char* self) throw(...);  // 140f06bb0
extern "C" void operator_delete_sized(void*, unsigned int) throw(...);  // 1415a743c
extern "C" void crt_NiFree(char* str) throw(...);  // 140eaca30
extern "C" void NiTriBasedGeomData_dtor(void** owner /* src: GUESS (medium) */) throw(...);  // 140f1ef80
extern "C" int NiObject_GetBlockAllocationSize();  // 140edcb80
typedef char* (*GetFn)(char*);
typedef void (*FreeFn)(char*, int);
typedef void (*FreeSzFn)(char*, int);
extern "C" unsigned long long sub_140efb0e0(char* a, char* b);
extern "C" void NiPoint3_UnitizeVectors(float* normals, unsigned int count, unsigned int stride);  // 140f059e0
extern "C" unsigned int* DAT_14331d980;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *p;
        *p = 0x3D;
    }
    ~TagScope() { *p = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f191c0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f191c0() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(*(int*)&g_tls_index) * 8) + 0x768);
        old = *slot;
        *slot = 0x3d;
    }
    ~TagScope_140f191c0() { *slot = old; }
};
}

// sub_140f18540  name: NiTriStripsData::LoadBinary  // src: FO4_PDB (NiTriStripsData::LoadBinary, vttail_end sim 0.67)
// sub_140f18540: vcall-driven buffer setup on a1 (0x70/0x68 counts, 0x78/0x80 buffers) via stream at a2+0x298
void NiTriStripsData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f18540);
    NiTriStripsData* self = this;
    int flagWord = 2;  // src: GUESS (low)
    int ioSize;  // src: GUESS (low)
    this->NiTriBasedGeomData::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    flagWord = 2;
    int bytesRead = (((VFive)binStream->_readFn))(binStream, &self->strips, 2, &flagWord, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    if (this->strips) {
        Opaque_140f18540_allocator* allocator = (Opaque_140f18540_allocator*)self->GetGroup();  // src: GUESS (medium)
        unsigned short stripCount = this->strips;  // src: GUESS (medium)
        char* stripLengths;  // src: GUESS (medium)
        if (allocator) {
            Struct_140f18540_pool* pool = (Struct_140f18540_pool*)self->GetGroup();  // src: GUESS (low)
            stripLengths = (char*)pool->unk10;
            ++pool->unk18;
            pool->unk10 = (char*)&((Struct_140f18540_stripLengths_el*)stripLengths)[stripCount];
        } else {
            stripLengths = (char*)crt_NiMalloc(2LL * stripCount);
        }
        this->pusStripLengths = stripLengths;
        NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (low)
        int readSize = 2 * (int)this->strips;  // src: GUESS (low)
        ioSize = 2;
        int readResult1 = (((VFive)binStream2->_readFn))(binStream2, stripLengths, readSize, &ioSize, 1);  // src: GUESS (low)
        ioSize = 1;
        *(int*)&binStream2->_absoluteCurrentPos += readResult1;
        NiBinaryStream* binStream3 = stream->iStr;  // src: GUESS (low)
        bytesRead = (((VFive)binStream3->_readFn))(binStream3, &flagWord, 1, &ioSize, 1);
        *(int*)&binStream3->_absoluteCurrentPos += bytesRead;
        if ((unsigned char)flagWord) {
            unsigned short totalCount = this->triangles + (unsigned short)(this->strips * 2);  // src: GUESS (low)
            unsigned int totalBytes = 2u * totalCount;  // src: GUESS (low)
            char* stripLists;  // src: GUESS (medium)
            if (self->GetGroup()) {
                Struct_140f18540_pool* pool2 = (Struct_140f18540_pool*)self->GetGroup();  // src: GUESS (low)
                stripLists = (char*)pool2->unk10;
                ++pool2->unk18;
                pool2->unk10 = stripLists + totalBytes;
            } else {
                stripLists = (char*)crt_NiMalloc(2LL * totalCount);
            }
            this->pusStripLists = stripLists;
            NiBinaryStream* binStream4 = stream->iStr;  // src: GUESS (low)
            ioSize = 2;
            bytesRead = (((VFive)binStream4->_readFn))(binStream4, stripLists, totalBytes, &ioSize, 1);
            *(int*)&binStream4->_absoluteCurrentPos += bytesRead;
        }
    }
    return;  // src: GUESS (low)
}

// sub_140f18700  name: NiTriStripsData::SaveBinary  // src: FO4_PDB (NiTriStripsData::SaveBinary, Diaphora partial match (Same low complexity and names, ratio 0.696) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140f18700: batched 3-part stream write via vtable +0x18 (size 279)
int NiTriStripsData::SaveBinary_140f18700(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(140f18700);
    NiStream* ctx = stream;  // src: GUESS (medium)
    this->NiTriBasedGeomData::SaveBinary(stream);
    NiBinaryStream* writer = ctx->oStr;  // src: GUESS (low)
    int headerElemSize = 2;  // src: GUESS (low)
    *(int*)&writer->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, void*, int))writer->_writeFn))(writer, &this->strips, 2u, &headerElemSize, 1);
    int count = this->strips;  // src: GUESS (medium)
    int result = count;  // src: GUESS (low)
    if ((unsigned short)result) {
        NiBinaryStream* lengthWriter = ctx->oStr;  // src: GUESS (low)
        Opaque_140f18700_lengths* lengths = (Opaque_140f18700_lengths*)this->pusStripLengths;  // src: GUESS (medium)
        int elemSize = 2;  // src: GUESS (low)
        int lengthsWritten = (((int (*)(void*, void*, unsigned int, void*, int))lengthWriter->_writeFn))(lengthWriter, lengths, 2u * (unsigned short)result, &elemSize, 1);  // src: GUESS (low)
        elemSize = 1;
        *(int*)&lengthWriter->_absoluteCurrentPos += lengthsWritten;
        NiBinaryStream* flagWriter = ctx->oStr;  // src: GUESS (low)
        bool flag = this->pusStripLists != 0;  // src: GUESS (medium)
        result = (((int (*)(void*, void*, unsigned int, void*, int))flagWriter->_writeFn))(flagWriter, &flag, 1u, &elemSize, 1);
        *(int*)&flagWriter->_absoluteCurrentPos += result;
        if (flag) {
            NiBinaryStream* listWriter = ctx->oStr;  // src: GUESS (low)
            Opaque_140f18700_lists* lists = (Opaque_140f18700_lists*)(this->pusStripLists);  // src: GUESS (medium)
            unsigned short indexCount = this->strips * 2 + this->triangles;  // src: GUESS (low)
            unsigned int byteCount = 2u * (unsigned short)indexCount;  // src: GUESS (low)
            elemSize = 2;
            result = (((int (*)(void*, void*, unsigned int, void*, int))listWriter->_writeFn))(listWriter, lists, byteCount, &elemSize, 1);
            *(int*)&listWriter->_absoluteCurrentPos += result;
        }
    }
    return result;
}

namespace {
// the number of strip indices: each strip holds two more than its triangles
inline unsigned short StripIndexCount140f18820(const NiTriStripsData* data) {
    return (unsigned short)(data->triangles + 2 * data->strips);
}
}

// sub_140f18820  name: NiTriStripsData::IsEqual  // src: FO4_PDB (NiTriStripsData::IsEqual, vttail_end sim 0.79)
// body: MUDCRAB (gamebryo/nimain/NiTriStripsData_f18820.cpp)
bool NiTriStripsData::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f18820);
    if (!this->NiTriBasedGeomData::IsEqual((NiTriStripsData*)other__p))
        return false;
    const NiTriStripsData* other = (const NiTriStripsData*)other__p;
    if (this->strips != other->strips)
        return false;
    unsigned int index;
    for (index = 0; index < this->strips; ++index) {
        if (((const unsigned short*)this->pusStripLengths)[index] != ((const unsigned short*)other->pusStripLengths)[index])
            return false;
    }
    const unsigned int indexCount = StripIndexCount140f18820(this);
    for (index = 0; index < indexCount; ++index) {
        if (((const unsigned short*)this->pusStripLists)[index] != ((const unsigned short*)other->pusStripLists)[index])
            return false;
    }
    return true;
}

// sub_140f189d0  name: NiTriStripsData::NiTriStripsData  // src: LE_MAP (??0NiTriStripsData@@QAE@GV?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0V?$TPtrAllocation@VNiColorA@@@2@V?$TPtrAllocation@VNiPoint2@@@2@W4DataFlags@2@GGPAG4@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.9, 2.5 above the next one)
// NiTriStripsData ctor: base init via sub_140f1efc0, then vtable + trailing fields.
NiTriStripsData* NiTriStripsData::Construct_140f189d0(int numVertices /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, NiPoint3* normalData /* src: GUESS (low) */, long long colorData /* src: GUESS (low) */, long long textureData /* src: GUESS (low) */, int geomFlags /* src: GUESS (low) */, short shapeFlags /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f189d0);
    this->Construct_140f1efc0(numVertices, vertexData, normalData, (void*)colorData, (void*)textureData, (unsigned short)(textureData != 0), geomFlags, shapeFlags);
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripCount;
    *(long long*)&this->pusStripLengths = stripLengths;
    *(long long*)&this->pusStripLists = stripLists;
    return this;
}

// sub_140f18a70  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (calls base geometry-data constructor, writes vtable at offset 0, stores strip fields, returns this)
NiTriStripsData* NiTriStripsData::Construct_140f18a70(int flags /* src: GUESS (high) */, NiPoint3* point, void* colors /* src: GUESS (medium) */, void* texcoords /* src: GUESS (medium) */, unsigned short triangleCount /* src: GUESS (medium) */, unsigned short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18a70);
    this->Construct_140f1efc0(flags, point, nullptr, colors, texcoords, (unsigned short)(texcoords != nullptr), 0u, triangleCount);
    // derived vtable is installed after the base constructor runs
    *(void**)this = NiTriStripsData_vftable;
    this->strips = stripCount;
    this->pusStripLengths = stripLengths;
    this->pusStripLists = stripLists;
    return this;
}

// sub_140f18b00  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (sets vftable on self, calls base ctor sub_140f1efc0, initializes strip count and pointers, returns s)
// sub_140f18b00: NiTriStripsData ctor tail - base init via sub_140f1efc0, set vftable and fields +0x70/+0x78/+0x80.
NiTriStripsData* NiTriStripsData::Construct_140f18b00(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexBuf /* src: GUESS (low) */, NiPoint3* normalBuf /* src: GUESS (low) */, __int64 stripData /* src: GUESS (low) */, int extraFlags /* src: GUESS (low) */, short extraCount /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, __int64 stripLengths /* src: GUESS (medium) */, __int64 stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18b00);
    // base ctor takes stripData as a flag: non-null sets the 16-bit flag
    this->Construct_140f1efc0(vertexCount, vertexBuf, normalBuf, 0, (void*)stripData, (unsigned short)(stripData != 0), extraFlags, extraCount);  // src: GUESS (low)
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripCount;
    this->pusStripLengths = (void*)stripLengths;
    this->pusStripLists = (void*)stripLists;
    return this;  // src: GUESS (low)
}

// sub_140f18b90  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (ctor: base init, vftable, then +0x70/+0x78/+0x80 stores)
NiTriStripsData* NiTriStripsData::Construct_140f18b90(int extra /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, void* geomData /* src: GUESS (low) */, short extraShort /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18b90);
    this->Construct_140f1efc0(extra, vertices, 0, 0, geomData, (unsigned short)(geomData != 0), 0, extraShort);
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripCount;
    this->pusStripLengths = stripLengths;
    this->pusStripLists = stripLists;
    return this;
}

// sub_140f18c20  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (sets the class vtable, assigns strip count and strip array pointers, returns this after base init)
// sub_140f18c20: NiTriStripsData ctor wrapper; calls base init then sets vtable and fields, returns this.
NiTriStripsData* NiTriStripsData::Construct_140f18c20(int flags /* src: GUESS (low) */, NiPoint3* unkArg3 /* src: GUESS (low) */, NiPoint3* unkArg4 /* src: GUESS (low) */, long long unkArg5 /* src: GUESS (low) */, int unkArg6 /* src: GUESS (low) */, short unkArg7 /* src: GUESS (low) */, short stripsCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18c20);
    // base init takes this as void*; zeroed trailing args are fixed by the original call
    // base init is NiTriBasedGeomData::NiTriBasedGeomData (sub_140f1efc0)
    this->Construct_140f1efc0(flags, unkArg3, unkArg4, (void*)unkArg5, nullptr, 0, unkArg6, unkArg7);  // src: GUESS (low)
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripsCount;
    this->pusStripLengths = (void*)stripLengths;
    this->pusStripLists = (void*)stripLists;
    return this;  // src: GUESS (low)
}

// sub_140f18ca0  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (Sets the vftable, stores strip fields, returns this; lives in the NiTriStripsData folder and is call)
// sub_140f18ca0: NiTriStripsData-style ctor; calls base init, sets vftable, stores 3 fields, returns this.
NiTriStripsData* NiTriStripsData::Construct_140f18ca0(int unkInt /* src: GUESS (low) */, NiPoint3* src /* src: GUESS (low) */, __int64 colors /* src: GUESS (low) */, short activeCount /* src: GUESS (low) */, short strips /* src: GUESS (high) */, __int64 pusStripLengths /* src: GUESS (medium) */, __int64 pusStripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18ca0);
    this->Construct_140f1efc0(unkInt, src, 0, (void*)colors, 0, 0, 0, activeCount);  // src: GUESS (low)
    (*(void**)this) = NiTriStripsData_vftable;
    // strips/pusStripLengths/pusStripLists are the FNV_XBOX_PDB-named fields at 0x70/0x78/0x80
    this->strips = strips;
    this->pusStripLengths = (void*)pusStripLengths;
    this->pusStripLists = (void*)pusStripLists;
    return this;  // src: GUESS (low)
}

// sub_140f18d20  name: NiTriStripsData::NiTriStripsData  // src: GUESS (confidence: high) (sets vftable, strip count, strip lengths and strip lists after base init; a constructor in the NiTri)
NiTriStripsData* NiTriStripsData::Construct_140f18d20(int baseArg2 /* src: GUESS (low) */, NiPoint3* vertexSrc /* src: GUESS (low) */, NiPoint3* normalSrc /* src: GUESS (low) */, int baseArg5 /* src: GUESS (low) */, unsigned short baseArg6 /* src: GUESS (low) */, unsigned short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18d20);
    this->Construct_140f1efc0(baseArg2, vertexSrc, normalSrc, 0, 0, 0, baseArg5, baseArg6);
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripCount;
    this->pusStripLengths = stripLengths;
    this->pusStripLists = stripLists;
    return this;
}

// sub_140f18da0  name: NiTriStripsData::InitStrips  // src: GUESS (confidence: low) (sets vtable, strip count and strip arrays)
NiTriStripsData* NiTriStripsData::InitStrips(int flags /* src: GUESS (low) */, NiPoint3* extra /* src: GUESS (low) */, short extraShort /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, uint16_t* pusStripLengths /* src: GUESS (medium) */, uint16_t* pusStripLists /* src: GUESS (medium) */) {
    SKD_FN(140f18da0);
    // base constructor runs first, then the derived vtable is installed
    this->Construct_140f1efc0(flags, extra, 0, 0, 0, 0, 0, extraShort);
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = stripCount;
    this->pusStripLengths = pusStripLengths;
    this->pusStripLists = pusStripLists;
    return this;
}

// sub_140f18e10  name: NiTriStripsData::NiTriStripsData  // src: EXE (RTTI NiTriStripsData; constructor stores vtbl_141a4f0e8)
// NiTriStripsData::NiTriStripsData() — base ctor call, vptr set, zero trailing fields, return this
NiTriStripsData* NiTriStripsData::Construct_140f18e10() {
    SKD_FN(140f18e10);
    this->Construct_140f1f020();
    (*(void**)this) = NiTriStripsData_vftable;
    this->strips = 0;
    this->pusStripLengths = 0;
    this->pusStripLists = 0;
    return this;
}

// sub_140f18e50  name: NiTriStripsData::~NiTriStripsData  // src: FO4_PDB (order: between 140f18e10 and 140f18f10; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 237, here 185)
// NiTriStripsData release: reset vtable, drop refs at this[0x78]/[0x80] or the sub-object refcount, tail-call base dtor.
void NiTriStripsData::Destruct() {
    SKD_FN(140f18e50);
    (*(void**)this) = NiTriStripsData_vftable;
    if (NiObject_GetGroup(this)) {
        Struct_140f18e50_firstSub* firstSub = (Struct_140f18e50_firstSub*)NiObject_GetGroup(this);  // src: GUESS (low) sub-object returned by first lookup
        if ((firstSub->unk18)-- == 1) {  // refcount at +0x18 drops to zero
            NiObjectGroup_dtor((char*)firstSub);
            operator_delete_sized(firstSub, 0x20);
        }
        Struct_140f18e50_firstSub* secondSub = (Struct_140f18e50_firstSub*)NiObject_GetGroup(this);  // src: GUESS (low) sub-object from second lookup
        if ((secondSub->unk18)-- == 1) {  // refcount at +0x18 drops to zero
            NiObjectGroup_dtor((char*)secondSub);
            operator_delete_sized(secondSub, 0x20);
            NiTriBasedGeomData_dtor((void**)this);
            return;
        }
    } else {
        crt_NiFree((char*)this->pusStripLengths);
        crt_NiFree((char*)this->pusStripLists);
    }
    NiTriBasedGeomData_dtor((void**)this);
}

// sub_140f18f10  name: NiTriStripsData::GetTriangleIndices  // src: LE_MAP (?GetTriangleIndices@NiTriStripsData@@UBEXGAAG00@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f18f10: walks a 16-bit row table at this+0x78/+0x80 and writes three 16-bit results; returns a5.
unsigned short* NiTriStripsData::GetTriangleIndices(unsigned short index /* src: GUESS (medium) */, short* outA /* src: GUESS (low) */, unsigned short* outB /* src: GUESS (low) */, unsigned short* outC /* src: GUESS (low) */) {
    SKD_FN(140f18f10);
    unsigned short* lengths = (unsigned short*)this->pusStripLengths;  // src: GUESS (medium) per-row lengths
    unsigned short row = 0;  // src: GUESS (medium)
    uint8_t* rowData = (uint8_t*)this->pusStripLists;  // src: GUESS (medium) row data base
    unsigned short rowLen = *lengths;  // src: GUESS (medium)
    unsigned short rowSpan = rowLen - 2;  // src: GUESS (medium)
    // each strip contributes (len - 2) triangles; skip whole strips until index falls inside one
    if (index >= rowSpan) {
        do {
            index = index - rowSpan;
            ++row;
            rowData += 2 * rowLen;
            rowLen = lengths[row];
            rowSpan = rowLen - 2;
        } while (index >= (unsigned short)(rowLen - 2));
    }
    short* cell = (short*)(rowData + 2 * index);  // src: GUESS (medium)
    unsigned short valB;  // src: GUESS (low)
    if ((index & 1) != 0) {
        *outA = *(short*)(rowData + 2 * index + 2);
        valB = *(unsigned short*)cell;
    } else {
        *outA = *cell;
        valB = *(unsigned short*)(rowData + 2 * index + 2);
    }
    *outB = valB;
    *outC = *(unsigned short*)(rowData + 2 * index + 4);
    return outC;  // src: GUESS (low)
}

// sub_140f19190  name: NiTriStripsData::GetBlockAllocationSize  // src: FO4_PDB (NiTriStripsData::GetBlockAllocationSize, vttail_end sim 1.00)
int NiTriStripsData::GetMemoryUsage() {
    SKD_FN(140f19190);
    unsigned int stripCount = this->strips;  // src: GUESS (medium) strips field used as a count
    unsigned short packed = this->triangles + (unsigned short)(stripCount + stripCount);  // src: GUESS (low) 16-bit intermediate
    unsigned int acc = packed;  // src: GUESS (low) running accumulator
    acc += stripCount;
    acc += acc;
    return acc + (unsigned int)NiObject_GetBlockAllocationSize();
}

namespace {
// the strip group shared by several data objects; the reference count is at +0x18
struct StripGroup140f19280 {
    char unk00[0x18];
    unsigned int refCount;  // 18
    void Release() {
        if (--refCount == 0) {
            NiObjectGroup_dtor((char*)this);
            operator_delete_sized(this, 0x20);
        }
    }
};
struct GeomDataBase140f19280 {
    ~GeomDataBase140f19280() { NiTriBasedGeomData_dtor((void**)this); }
};
struct StripsData140f19280 : GeomDataBase140f19280 {
    ~StripsData140f19280() {
        NiTriStripsData* self = (NiTriStripsData*)this;
        *(void**)self = NiTriStripsData_vftable;
        if (NiObject_GetGroup(self)) {
            ((StripGroup140f19280*)NiObject_GetGroup(self))->Release();
            ((StripGroup140f19280*)NiObject_GetGroup(self))->Release();
        } else {
            crt_NiFree((char*)self->pusStripLengths);
            crt_NiFree((char*)self->pusStripLists);
        }
    }
};
}

// sub_140f19280  name: NiTriStripsData::`scalar deleting destructor'  // src: LE_MAP (??_GNiTriStripsData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTriStripsData; was: NiTriStripsData::~NiTriStripsData (src: FNV_XBOX_PDB))
// NiTriStripsData scalar deleting destructor: vtable set, member release, base dtor, optional free(0x88).
// body: MUDCRAB (unmapped/support/NiTriStripsData_f19280.cpp)
NiTriStripsData* NiTriStripsData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f19280);
    ((StripsData140f19280*)this)->~StripsData140f19280();
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_140f1f4d0  name: NiTriStripsData::CalculateNormals  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x29 of NiGeometryData; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140f1f4d0: accumulates triangle-strip face normals into vertex normals using fast table sqrt.
unsigned long long NiTriStripsData::RecalcVertexNormals() {
    SKD_FN(140f1f4d0);
    this->CreateNormals(1);

    unsigned short* stripIndices = (unsigned short*)this->pusStripLists;  // src: GUESS (high)
    unsigned short stripIdx = 0;  // src: GUESS (high)
    const float* vertices = (const float*)this->vertex;  // src: GUESS (high)
    float* normals = (float*)this->normal;  // src: GUESS (high)

    if (this->strips != 0) {
        unsigned short* stripLengths = (unsigned short*)this->pusStripLengths;  // src: GUESS (high)
        do {
            for (unsigned short i = 2; i < stripLengths[stripIdx]; ++i)  // src: GUESS (high)
            {
                unsigned short firstIndex = stripIndices[i - 2];  // src: GUESS (medium)
                unsigned short secondIndex;  // src: GUESS (medium)
                unsigned short thirdIndex;  // src: GUESS (medium)
                if ((i & 1) == 0) {
                    secondIndex = stripIndices[i - 1];
                    thirdIndex = stripIndices[i];
                } else {
                    secondIndex = stripIndices[i];
                    thirdIndex = stripIndices[i - 1];
                }

                if (firstIndex != secondIndex && secondIndex != thirdIndex && thirdIndex != firstIndex) {
                    size_t firstOffset = 3 * (size_t)firstIndex;  // src: GUESS (medium)
                    size_t secondOffset = 3 * (size_t)secondIndex;  // src: GUESS (medium)
                    size_t thirdOffset = 3 * (size_t)thirdIndex;  // src: GUESS (medium)

                    float v1x = vertices[secondOffset];  // src: GUESS (medium)
                    float v1y = vertices[secondOffset + 1];  // src: GUESS (medium)
                    float v1z = vertices[secondOffset + 2];  // src: GUESS (medium)

                    float edgeAx = v1x - vertices[firstOffset];  // src: GUESS (medium)
                    float edgeAy = v1y - vertices[firstOffset + 1];  // src: GUESS (medium)
                    float edgeAz = v1z - vertices[firstOffset + 2];  // src: GUESS (medium)

                    float edgeBy = vertices[thirdOffset + 1] - v1y;  // src: GUESS (medium)
                    float edgeBx = vertices[thirdOffset] - v1x;  // src: GUESS (medium)
                    float edgeBz = vertices[thirdOffset + 2] - v1z;  // src: GUESS (medium)

                    float ny = edgeBx * edgeAz - edgeBz * edgeAx;  // src: GUESS (medium)
                    float nx = edgeBz * edgeAy - edgeBy * edgeAz;  // src: GUESS (medium)
                    float nz = edgeBy * edgeAx - edgeBx * edgeAy;  // src: GUESS (medium)

                    float lenSq = ny * ny + nx * nx + nz * nz;  // src: GUESS (medium)
                    union {
                        float f;
                        unsigned int u;
                    } uLen;  // src: GUESS (medium)
                    uLen.f = lenSq;

                    float invLen;  // src: GUESS (medium)
                    if (uLen.u == 0) {
                        invLen = 0.0f;
                    } else {
                        unsigned int exp = (unsigned short)(uLen.u >> 23);  // src: GUESS (low)
                        unsigned int mant = uLen.u & 0x7FFFFFu;  // src: GUESS (low)
                        unsigned int idx = mant | 0x800000u;  // src: GUESS (low)
                        if (((exp - 1u) & 1u) == 0)
                            idx = mant;
                        unsigned int newExp = (((exp << 22) - 0x1FC00000u) & 0xFF800000u) + 0x3F800000u;  // src: GUESS (low)
                        uLen.u = newExp | NiPoint3_ms_pSqrtTable[(size_t)idx >> 16];
                        invLen = 1.0f / uLen.f;
                    }

                    nx *= invLen;
                    ny *= invLen;
                    nz *= invLen;

                    float n0x = nx + normals[firstOffset];  // src: GUESS (medium)
                    float n0y = ny + normals[firstOffset + 1];  // src: GUESS (medium)
                    normals[firstOffset] = n0x;
                    float n0z = nz + normals[firstOffset + 2];  // src: GUESS (medium)
                    normals[firstOffset + 1] = n0y;
                    normals[firstOffset + 2] = n0z;

                    float n1x = nx + normals[secondOffset];  // src: GUESS (medium)
                    float n1y = ny + normals[secondOffset + 1];  // src: GUESS (medium)
                    normals[secondOffset] = n1x;
                    float n1z = nz + normals[secondOffset + 2];  // src: GUESS (medium)
                    normals[secondOffset + 1] = n1y;
                    normals[secondOffset + 2] = n1z;

                    normals[thirdOffset] = nx + normals[thirdOffset];
                    normals[thirdOffset + 1] = ny + normals[thirdOffset + 1];
                    normals[thirdOffset + 2] = nz + normals[thirdOffset + 2];
                }
                stripLengths = (unsigned short*)this->pusStripLengths;
            }
            unsigned short len = stripLengths[stripIdx++];  // src: GUESS (medium)
            stripIndices += len;
        } while (stripIdx < this->strips);
    }

    NiPoint3_UnitizeVectors(normals, this->vertices, 0xCu);
    return sub_140efb0e0((char*)this, (char*)2);
}

// sub_140f18900  name: NiTriStripsData::CreateObject  // src: FO4_PDB (NiTriStripsData::CreateObject, obj order: same position between paired neighbours, sim 0.79)
// NiTriStripsData allocating ctor: sets TLS tag 0x3D, allocates 0x88 bytes, runs base ctor, sets vtable/fields; returns object or null.
// static
NiTriStripsData* NiTriStripsData::CreateObject() {
    SKD_FN(140f18900);
    TagScope tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTriStripsData* obj = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f1f020();  // src: GUESS (low)
        (*(void**)obj) = NiTriStripsData_vftable;
        obj->strips = 0;
        obj->pusStripLengths = 0;
        obj->pusStripLists = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f18fb0  name: NiTriStripsData::GetStripLists  // src: FO4_PDB (order: between 140f18f10 and 140f19190; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
void* NiTriStripsData::GetStripLists() {
    SKD_FN(140f18fb0);
    return this->pusStripLists;
}

// sub_140f191c0  name: NiTriStripsData::CreateObject  // src: LE_MAP (?CreateObject@NiTriStripsData@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.3 above the next one)
// sub_140f191c0: TLS-tagged allocate+construct of NiTriStripsData (0x88 bytes), returns null on failure.
// static
unsigned short* NiTriStripsData::CreateObject_140f191c0() {
    SKD_FN(140f191c0);
    TagScope_140f191c0 tag;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiTriStripsData* data = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
    if (data) {
        data->Construct_140f1f020();
        (*(void**)data) = NiTriStripsData_vftable;
        data->strips = 0;
        data->pusStripLengths = 0;
        data->pusStripLists = 0;
        return (unsigned short*)data;
    }
    return 0;
}
