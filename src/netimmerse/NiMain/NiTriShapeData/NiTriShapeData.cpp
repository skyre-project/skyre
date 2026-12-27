// NiTriShapeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriShapeData.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiTriBasedGeomData.h"
#include "types/NiTriShapeData.h"
#include <windows.h>
#include <string.h>
#include "types/NiPoint3.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiGeometryData.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f172f0_pkObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f172f0_pkObject {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140f172f0_pkObject) == 0x80, "Struct_140f172f0_pkObject layout");
}
struct Opaque_140f171e0_triList;
typedef long long (*RdFn)(void*, void*, unsigned int, int*, int);
typedef long long (*SkipFn)(void*, unsigned int);
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
namespace {
typedef int (*StreamWriteFn)(void*, void*, unsigned, int*, int);
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" char DAT_141a4eb30[];
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" void NiTriBasedGeomData_dtor(void** obj /* src: GUESS (medium) */);  // 140f1ef80
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned long long sub_140efb0e0(void* a1, unsigned int a2);
extern "C" void NiPoint3_UnitizeVectors(float* normals, unsigned long long count, unsigned int stride);  // 140f059e0
extern "C" unsigned* DAT_14331d980;
extern "C" float DAT_141b5be28;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f17950 {
    unsigned* slot;
    unsigned old;
    TagScope_140f17950() {
        unsigned idx = (*(int*)&g_tls_index);
        slot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
        old = *slot;
        *slot = 0x3d;
    }
    ~TagScope_140f17950() { *slot = old; }
};
}

// sub_140f17050  name: NiTriShapeData::LoadBinary  // src: FO4_PDB (NiTriShapeData::LoadBinary, vttail_end sim 0.82)
// sub_140f17050: stream-read header/records into a1 buffers via a2+0x298 stream vtable.
long long NiTriShapeData::LoadBinary_140f17050(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f17050);
    NiStream* s = stream;  // src: GUESS (low) raw byte view of the stream for the 0x298 reader slot
    long long bytesRead;  // src: GUESS (medium)
    this->NiTriBasedGeomData::LoadBinary(stream);
    NiBinaryStream* reader = s->iStr;  // src: GUESS (medium) stream reader sub-object
    int readSize = 4;  // src: GUESS (medium) element size passed by pointer
    bytesRead = (((RdFn)reader->_readFn))(reader, &this->triListLength, 4, &readSize, 1);
    readSize = 1;
    *(int*)&reader->_absoluteCurrentPos += (int)bytesRead;
    NiBinaryStream* flagReader = s->iStr;  // src: GUESS (medium) reader for the tri-list flag
    char hasTriList;  // src: GUESS (medium) flag gating the tri list read
    bytesRead = (((RdFn)flagReader->_readFn))(flagReader, &hasTriList, 1, &readSize, 1);
    *(int*)&flagReader->_absoluteCurrentPos += (int)bytesRead;
    if (hasTriList) {
        unsigned int triCount = this->triListLength;  // src: GUESS (medium) number of tri-list entries
        if (triCount) {
            long long triList = crt_NiMalloc((long long)triCount * 2);  // src: GUESS (medium) allocated tri-list buffer
            int triListLen = this->triListLength;  // src: GUESS (medium) tri-list length in entries
            *(long long*)&this->pusTriList = triList;
            NiBinaryStream* triReader = s->iStr;  // src: GUESS (medium) reader for the tri-list payload
            readSize = 2;
            bytesRead = (((RdFn)triReader->_readFn))(triReader, (void*)triList, triListLen + triListLen, &readSize, 1);
            *(int*)&triReader->_absoluteCurrentPos += (int)bytesRead;
        }
    }
    unsigned short recordCount;  // src: GUESS (medium) number of records that follow
    NiBinaryStream* countReader = s->iStr;  // src: GUESS (medium) reader for the record count
    readSize = 2;
    bytesRead = (((RdFn)countReader->_readFn))(countReader, &recordCount, 2, &readSize, 1);
    *(int*)&countReader->_absoluteCurrentPos += (int)bytesRead;
    long long ret = recordCount;  // src: GUESS (low)
    if (recordCount) {
        unsigned short i = 0;  // src: GUESS (medium) loop index
        int recSize;  // src: GUESS (medium) element size for the record read
        do {
            NiBinaryStream* recReader = s->iStr;  // src: GUESS (medium) reader for each record
            recSize = 2;
            ret = (((RdFn)recReader->_readFn))(recReader, &readSize, 2, &recSize, 1);
            *(int*)&recReader->_absoluteCurrentPos += (int)ret;
            if ((unsigned short)readSize) {
                NiBinaryStream* skipReader = s->iStr;  // src: GUESS (medium) reader used to skip the record payload
                ret = ((long long (*)(void*, unsigned int))(*(const NiBinaryStream_vtbl**)skipReader)->seek)(skipReader, 2 * (unsigned int)(unsigned short)readSize);
            }
            ++i;
        } while (i < recordCount);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// writes count elements of T to the stream; the element size is passed to the write function by reference
template <typename T>
void SaveBinaryValue_140f171e0(NiBinaryStream* o, const T* data, unsigned int count = 1) {
    int elemSize = (int)sizeof(T);
    int written = (((StreamWriteFn)o->_writeFn))(o, (void*)data, count * (unsigned int)sizeof(T), &elemSize, 1);
    o->_absoluteCurrentPos += (uint32_t)written;
}
}

// sub_140f171e0  name: NiTriShapeData::SaveBinary  // src: FO4_PDB (NiTriShapeData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.712), agrees with candidate rank 1)
// Stream-write sequence: writes count/flag/optional payload/zero word via vtable stream at a2+0x2A0.
// body: MUDCRAB (unmapped/support/NiTriShapeData_f171e0.cpp)
void NiTriShapeData::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f171e0);
    NiStream* streamBytes = stream;  // src: GUESS (medium)
    this->NiTriBasedGeomData::SaveBinary(stream);

    SaveBinaryValue_140f171e0(streamBytes->oStr, &this->triListLength);

    bool hasTriList = this->pusTriList != nullptr;  // src: GUESS (medium)
    SaveBinaryValue_140f171e0(streamBytes->oStr, &hasTriList);

    if (hasTriList) {
        const unsigned short* triList = (const unsigned short*)this->pusTriList;  // src: GUESS (low)
        SaveBinaryValue_140f171e0(streamBytes->oStr, triList, this->triListLength);
    }

    unsigned short zeroWord = 0;  // src: GUESS (low)
    SaveBinaryValue_140f171e0(streamBytes->oStr, &zeroWord);
}

// sub_140f172f0  name: NiTriShapeData::IsEqual  // src: FO4_PDB (NiTriShapeData::IsEqual, vttail_end sim 0.60)
bool NiTriShapeData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f172f0);
    bool equal = false;  // src: GUESS (low) (only false-initialised result returned on the fall-through path)
    if (this->NiTriBasedGeomData::IsEqual(pkObject)) {
        int count = this->triListLength;  // src: GUESS (medium)
        if (count == ((Struct_140f172f0_pkObject*)pkObject)->unk70 && !crt_memcmp(this->pusTriList, ((Struct_140f172f0_pkObject*)pkObject)->unk78, (unsigned)(2 * count))) {
            return true;
        }
    }
    return equal;  // src: GUESS (low)
}

// sub_140f17410  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 133, here 127)
// sub_140f17410: NiTriShapeData-style ctor; forwards to base init, sets vftable, count*3 and a9.
NiTriShapeData* NiTriShapeData::Construct_140f17410(int unk2 /* src: GUESS (low) */, NiPoint3* unk3 /* src: GUESS (low) */, NiPoint3* unk4 /* src: GUESS (low) */, void* extraA /* src: GUESS (low) */, void* geoData /* src: GUESS (medium) */, int unk7 /* src: GUESS (low) */, int vertexCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f17410);
    this->Construct_140f1efc0(unk2, unk3, unk4, extraA, geoData, (unsigned short)(geoData != 0), unk7, (unsigned short)vertexCount);
    (*(void**)this) = NiTriShapeData_vftable;
    // triListLength keeps its raw int store; header member type differs in signedness
    this->triListLength = 3 * vertexCount;
    this->pusTriList = triList;
    return this;
}

// sub_140f174a0  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f17410 and 140f17520; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 123, here 112)
// sub_140f174a0: NiTriShapeData ctor wrapper; base init via sub_140f1efc0, sets vtable, +0x70 = 3*a6, +0x78 = a7.
NiTriShapeData* NiTriShapeData::Construct_140f174a0(int flags /* src: GUESS (low) */, NiPoint3* a3 /* src: GUESS (low) */, void* a4 /* src: GUESS (low) */, void* a5 /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f174a0);
    // base ctor is NiTriBasedGeomData::NiTriBasedGeomData (sub_140f1efc0)
    this->Construct_140f1efc0(flags, a3, 0, a4, a5, (unsigned short)(a5 != 0), 0, (unsigned short)triangleCount);  // src: GUESS (low)
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * triangleCount;  // 3 indices per triangle
    this->pusTriList = triList;
    return this;  // src: GUESS (low)
}

// sub_140f17520  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 129, here 123)
NiTriShapeData* NiTriShapeData::Construct_140f17520(int arg2 /* src: GUESS (low) */, NiPoint3* arg3 /* src: GUESS (low) */, NiPoint3* arg4 /* src: GUESS (low) */, void* arg5 /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int triCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f17520);
    // nz flag is set when arg5 is non-null; the 0 in the z slot is passed unchanged
    this->Construct_140f1efc0(arg2, arg3, arg4, nullptr, arg5, (unsigned short)(arg5 != 0), arg6, (unsigned short)triCount);
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * triCount;
    this->pusTriList = triList;
    return this;
}

// sub_140f175b0  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 115, here 109)
// sub_140f175b0: NiTriShapeData ctor -- base init via sub_140f1efc0, sets vtable, count (3*a5) at +0x70, a6 at +0x78.
NiTriShapeData* NiTriShapeData::Construct_140f175b0(int arg2 /* src: GUESS (low) */, NiPoint3* arg3 /* src: GUESS (low) */, void* geomData /* src: GUESS (low) */, int count /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f175b0);
    this->Construct_140f1efc0(arg2, arg3, nullptr, nullptr, geomData, geomData != 0, 0, count);  // src: GUESS (low)
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * count;  // triangle index count = 3 per tri
    this->pusTriList = triList;
    return this;  // src: GUESS (low)
}

// sub_140f17630  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f175b0 and 140f176a0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 116, here 105)
// sub_140f17630: NiTriShapeData-style ctor; calls base ctor, sets vtable, +0x70 = 3*triangleCount, +0x78 = triList, returns this.
NiTriShapeData* NiTriShapeData::Construct_140f17630(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, NiPoint3* normalData /* src: GUESS (low) */, __int64 boundData /* src: GUESS (low) */, int flags /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, __int64 triList /* src: GUESS (medium) */) {
    SKD_FN(140f17630);
    this->Construct_140f1efc0(vertexCount, vertexData, normalData, (void*)boundData, 0, 0, flags, triangleCount);  // src: GUESS (low)
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * triangleCount;  // index count = 3 per triangle
    this->pusTriList = (void*)triList;
    return this;  // src: GUESS (low)
}

// sub_140f176a0  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 105, here 99)
NiTriShapeData* NiTriShapeData::Construct_140f176a0(int flags /* src: GUESS (low) */, NiPoint3* data /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, int count /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f176a0);
    this->Construct_140f1efc0(flags, data, 0, extra, 0, 0, 0, (unsigned short)count);
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * count;  // triangle index count = 3 * vertices
    this->pusTriList = triList;
    return this;
}

// sub_140f17710  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 108, here 102)
// sub_140f17710: NiTriShapeData-style ctor; init base, set vtable, store 3*triangleCount at +0x70 and triList at +0x78; returns this.
NiTriShapeData* NiTriShapeData::Construct_140f17710(int flags /* src: GUESS (low) */, NiPoint3* a3 /* src: GUESS (low) */, NiPoint3* a4 /* src: GUESS (low) */, int a5 /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, long long triList /* src: GUESS (medium) */) {
    SKD_FN(140f17710);
    this->Construct_140f1efc0(flags, a3, a4, 0, 0, 0, a5, (unsigned short)triangleCount);
    (*(void**)this) = NiTriShapeData_vftable;  // vtable pointer lives at offset 0
    this->triListLength = 3 * triangleCount;  // 3 indices per triangle
    this->pusTriList = (void*)triList;  // same 8-byte store as before
    return this;
}

// sub_140f17780  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 98, here 92)
NiTriShapeData* NiTriShapeData::Construct_140f17780(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */) {
    SKD_FN(140f17780);
    this->Construct_140f1efc0(vertexCount, vertexData, 0, 0, 0, 0, 0, triangleCount);  // src: GUESS (low)
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 3 * triangleCount;
    this->pusTriList = triList;
    return this;  // src: GUESS (low)
}

// sub_140f177f0  name: NiTriShapeData::NiTriShapeData  // src: FO4_PDB (NiTriShapeData::NiTriShapeData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.771), agrees with candidate rank 1)
// sub_140f177f0: NiTriShapeData ctor; calls base ctor sub_140f1f020, sets vptr, zeroes +0x70/+0x78, returns this.
NiTriShapeData* NiTriShapeData::Construct_140f177f0() {
    SKD_FN(140f177f0);
    this->Construct_140f1f020();
    (*(void**)this) = NiTriShapeData_vftable;
    this->triListLength = 0;
    this->pusTriList = 0;
    return this;
}

// sub_140f17820  name: NiTriShapeData::~NiTriShapeData  // src: FO4_PDB (NiTriShapeData::~NiTriShapeData, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// sub_140f17820: NiTriShapeData dtor body; sets vtable, frees +0x78 member, tail-calls base dtor.
void NiTriShapeData::Destruct() {
    SKD_FN(140f17820);
    (*(const NiTriShapeData_vtbl**)this) = (const NiTriShapeData_vtbl*)NiTriShapeData_vftable;
    char* triList = (char*)this->pusTriList;  // src: GUESS (high)
    if (triList)
        crt_NiFree(triList);
    NiTriBasedGeomData_dtor((void**)this);  // base dtor takes the object as raw void**
}

// sub_140f17a10  name: NiTriShapeData::`scalar deleting destructor'  // src: LE_MAP (??_GNiTriShapeData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTriShapeData; was: NiTriShapeData::~NiTriShapeData (src: FNV_XBOX_PDB))
// NiTriShapeData destructor (scalar deleting form): vtable set, member release, base cleanup, optional free(this,0x80).
NiTriShapeData* NiTriShapeData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f17a10);
    (*(const NiTriShapeData_vtbl**)this) = (const NiTriShapeData_vtbl*)NiTriShapeData_vftable;
    char* triList = (char*)this->pusTriList;  // src: GUESS (medium)
    if (triList)
        crt_NiFree(triList);
    NiTriBasedGeomData_dtor((void**)this);
    if (flags & 1)  // bit 0: free the object storage (scalar deleting form)
        operator_delete_sized(this, 0x80);
    return this;
}

// sub_140f1f0a0  name: NiTriShapeData::CalculateNormals  // src: GAMEBRYO_SRC (NiTriBasedGeomData virtual CalculateNormals, NiTriShapeData override; slot 0x29 of vtbl_141a4eb30)
unsigned long long NiTriShapeData::CalculateNormals_140f1f0a0() {
    SKD_FN(140f1f0a0);
    this->CreateNormals(1);
    unsigned short* tri = (unsigned short*)this->pusTriList;
    unsigned short nTri = ((unsigned short (*)(void*))(*(void***)this)[0x158 / 8])(this);
    float* pos = (float*)this->vertex;
    float* nrm = (float*)this->normal;
    if (nTri) {
        u64 left = nTri;
        do {
            u64 i1 = tri[1];
            u64 i2 = tri[2];
            u64 i0 = tri[0];
            tri += 3;
            float* p0 = pos + 3 * i0;
            float* p1 = pos + 3 * i1;
            float* p2 = pos + 3 * i2;
            float e2y = p2[1] - p1[1];
            float e2z = p2[2] - p1[2];
            float e1x = p1[0] - p0[0];
            float e1y = p1[1] - p0[1];
            float e2x = p2[0] - p1[0];
            float e1z = p1[2] - p0[2];
            float nx = (e2z * e1y) - (e2y * e1z);
            float ny = (e2x * e1z) - (e2z * e1x);
            float nz = (e2y * e1x) - (e2x * e1y);
            union {
                float f;
                unsigned u;
            } len;
            len.f = ((ny * ny) + (nx * nx)) + (nz * nz);
            float inv;
            if (len.u == 0) {
                inv = 0.0f;
            } else {
                unsigned bits = len.u;
                unsigned exp = (unsigned short)(bits >> 0x17);
                unsigned man = bits & 0x7FFFFF;
                unsigned idx = man | 0x800000;
                if ((((unsigned char)exp - 1) & 1) == 0)
                    idx = man;
                unsigned hi = (((exp << 0x16) - 0x1FC00000) & 0xFF800000) + 0x3F800000;
                len.u = NiPoint3_ms_pSqrtTable[(unsigned long long)idx >> 0x10] | hi;
                inv = kFloat_1_copy10 / len.f;
            }
            nx *= inv;
            ny *= inv;
            nz *= inv;
            float* n0 = nrm + 3 * i0;
            float* n1 = nrm + 3 * i1;
            float* n2 = nrm + 3 * i2;
            float t0 = nx + n0[0];
            float t1 = ny + n0[1];
            n0[0] = t0;
            n0[1] = t1;
            n0[2] = nz + n0[2];
            t0 = nx + n1[0];
            t1 = ny + n1[1];
            n1[0] = t0;
            n1[1] = t1;
            n1[2] = nz + n1[2];
            t0 = nx + n2[0];
            t1 = ny + n2[1];
            float t2 = nz + n2[2];
            n2[0] = t0;
            n2[1] = t1;
            n2[2] = t2;
            --left;
        } while (left);
    }
    // vertex count is vtbl slot 0x26 = GetActiveVertexCount
    unsigned short nVert = this->GetActiveVertexCount();
    NiPoint3_UnitizeVectors(nrm, nVert, 0xC);
    return sub_140efb0e0(this, 2);
}

// sub_140f17350  name: NiTriShapeData::CreateObject  // src: FO4_PDB (order: between 140f172f0 and 140f177f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 187, here 186)
// sub_140f17350: TLS-tagged allocation of a NiTriShapeData object (vtable, zeroed fields); returns it or nullptr.
// static
NiTriShapeData* NiTriShapeData::CreateObject() {
    SKD_FN(140f17350);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    TagScope g((unsigned*)&tls->allocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTriShapeData* p = (NiTriShapeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    if (p) {
        p->Construct_140f1f020();
        *(void**)p = NiTriShapeData_vftable;
        p->triListLength = 0;
        p->pusTriList = nullptr;
        return p;
    }
    return nullptr;
}

// sub_140f17880  name: NiTriShapeData::GetTriangleIndices  // src: FO4_PDB (?GetTriangleIndices@NiTriShapeData@@UEBAXGAEAG00@Z, matching code)
// sub_140f17880: the three vertex indices of triangle `triangle` from the triangle list.
// Virtual (slot 44 of NiTriShapeData, vtable 141a4eb30); used by code that walks the triangles of old-style NiTriShape geometry
// (collision / decal / picking on NiTriShape meshes).
// body: MUDCRAB (gamebryo/nimain/NiTriShapeData_f17880.cpp)
void NiTriShapeData::GetTriangleIndices_140f17880(unsigned short triangle, unsigned short* i0, unsigned short* i1, unsigned short* i2) {
    SKD_FN(140f17880);
    unsigned int firstIndex = 3 * triangle;
    unsigned int secondIndex = firstIndex + 1;
    unsigned int thirdIndex = secondIndex + 1;
    const unsigned short* indices = (const unsigned short*)this->pusTriList;
    *i0 = indices[firstIndex];
    *i1 = indices[secondIndex];
    *i2 = indices[thirdIndex];
}

// sub_140f17860  name: NiTriShapeData::GetTriList  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
void* NiTriShapeData::GetTriList() {
    SKD_FN(140f17860);
    return this->pusTriList;
}

// sub_140f17950  name: NiTriShapeData::Create  // src: GUESS (confidence: medium) (0x80 alloc, vtable store, ctor call)
// Allocates and constructs a NiTriShapeData (0x80 bytes) under a TLS scope-tag guard; returns it or null.
// static
NiTriShapeData* NiTriShapeData::Create() {
    SKD_FN(140f17950);
    TagScope_140f17950 ts;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiTriShapeData* obj = (NiTriShapeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f1f020();  // src: GUESS (low)
        (*(void**)obj) = NiTriShapeData_vftable;
        obj->triListLength = 0;
        obj->pusTriList = nullptr;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
