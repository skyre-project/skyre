// NiMorphData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMorphData.h
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiMorphData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include <string.h>
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f81530_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f81530_target {
    void* targetData;                        // 00  src: GUESS (low)
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81530_target) == 0x10, "Struct_140f81530_target layout");
}

namespace {
// Struct_140f81210_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f81210_raw {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f81210_raw) == 0x10, "Struct_140f81210_raw layout");
}

// Opaque_140f81530_targetData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f81530_targetData;

namespace {
// Struct_140f81680_otherTarget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f81680_otherTarget {
    long long vertices;                    // 00  src: GUESS (medium)
    long long frameName;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f81680_otherTarget) == 0x10, "Struct_140f81680_otherTarget layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" char* sub_140f81910(char* a);
extern "C" long long NiMorphData_MorphTarget_dtor(char* self);  // 140f81930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Stream {
    void* (*fn0)(Stream*);
    void* (*fn1)(Stream*);
    int (*Read)(Stream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int offset;
};

#pragma pack(push, 4)
struct SubElem {  // retail: 0xc-byte elements (mul 0xc; qword +0, dword +8) -- default packing made them 0x10
    uint64_t a;
    uint32_t b;

    __forceinline SubElem() : a(0), b(0) {}

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};
#pragma pack(pop)
static_assert(sizeof(SubElem) == 0xc, "retail element stride 0xc");

struct Elem {
    SubElem* subs;
    long long data[3];

    __forceinline Elem() {
        sub_140f81910((char*)this);
    }
    __forceinline ~Elem() {
        NiMorphData_MorphTarget_dtor((char*)this);
    }

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};

}
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
namespace {
typedef long long (*WriteFn)(void*, void*, unsigned, int*, int);
__forceinline long long Wr(char* s, void* buf, unsigned n, int* p) {
    return (*(WriteFn*)(s + 0x18))(s, buf, n, p, 1);
}
}
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a5a5d0[];
struct MemoryManager;
struct NiObject;
extern "C" char vtbl_141a5a5d0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// 0x28-byte object body; layout matches NiMorphData prefix (vtable, refcount, targets)
struct Obj {
    char d[0x28];
    static void* operator new(size_t n) {
        // lazily init the allocator once, then allocate from it
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiObject * (*)(NiObject*)) NiObject_ctor)((NiObject*)this);
        F(void*, 0) = vtbl_141a5a5d0;
        F(unsigned long long, 0x10) = 0;
        F(unsigned long long, 0x18) = 0;
        F(unsigned char, 0x20) = 0;
    }
};
}
namespace {
struct TagScope_140f81e50 {
    unsigned old;
    TagScope_140f81e50(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f81e50() { core1_tlsAllocTag = old; }
};
struct Obj_140f81e50 {
    char d[0x28];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj_140f81e50() {
        ((NiObject * (*)(NiObject*)) NiObject_ctor)((NiObject*)this);
        F(void*, 0) = vtbl_141a5a5d0;
        F(unsigned long long, 0x10) = 0;
        F(unsigned long long, 0x18) = 0;
        F(unsigned char, 0x20) = 0;
    }
};
}

// sub_140f81210  name: NiMorphData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f81210: reads header counts/flag from stream and allocates/loads array of 0x20-byte records
void NiMorphData::LoadBinary(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(140f81210);
    NiObject_LoadBinary();

    NiBinaryStream* targetCountStream = stream->iStr;  // src: GUESS (medium)
    unsigned int elemSz = 4;  // src: GUESS (medium)
    targetCountStream->_absoluteCurrentPos += ((int (*)(Stream*, void*, unsigned int, unsigned int*, unsigned int))targetCountStream->_readFn)((Stream*)targetCountStream, &this->numTargets, 4, &elemSz, 1);

    NiBinaryStream* vertexCountStream = stream->iStr;  // src: GUESS (medium)
    elemSz = 4;
    unsigned int* pSubCount = &this->numVertsPerTarget;  // src: GUESS (medium)
    vertexCountStream->_absoluteCurrentPos += ((int (*)(Stream*, void*, unsigned int, unsigned int*, unsigned int))vertexCountStream->_readFn)((Stream*)vertexCountStream, pSubCount, 4, &elemSz, 1);

    NiBinaryStream* relativeFlagStream = stream->iStr;  // src: GUESS (medium)
    elemSz = 1;
    char flagByte;  // src: GUESS (medium)
    relativeFlagStream->_absoluteCurrentPos += ((int (*)(Stream*, void*, unsigned int, unsigned int*, unsigned int))relativeFlagStream->_readFn)((Stream*)relativeFlagStream, &flagByte, 1, &elemSz, 1);
    this->relativeTargets = (flagByte == 1);

    unsigned int count = this->numTargets;  // src: GUESS (medium)
    size_t count64 = count;  // src: GUESS (medium)
    // retail spills count64 into the 8-byte home slot that also holds elemSz (dead store); our elemSz is a
    // 4-byte local, so the qword store would overrun it -- omitted.

    Struct_140f81210_raw* raw = (Struct_140f81210_raw*)Elem::operator new[](count64 * 0x20 < count64 ? ~(size_t)0 : (count64 * 0x20 + 8 < count64 * 0x20 ? ~(size_t)0 : count64 * 0x20 + 8));  // src: GUESS (medium)
    Elem* arr;  // src: GUESS (medium)
    if (raw) {
        raw->count = count64;
        arr = (Elem*)&raw->elements;
        EHVectorConstructorIterator(arr, 0x20, count64, (void(__cdecl*)(void*))sub_140f81910, (void(__cdecl*)(void*))NiMorphData_MorphTarget_dtor);
    } else {
        arr = nullptr;
    }
    this->morphTargets = arr;

    for (unsigned int i = 0; i < this->numTargets; ++i) {  // src: GUESS (medium)
        unsigned int subCount = *pSubCount;  // src: GUESS (medium)
        Elem* elem = (Elem*)this->morphTargets + i;  // src: GUESS (medium)
        stream->LoadFixedString(&elem->data[0]);  // src: GUESS (low)

        SubElem* subs = new SubElem[subCount];  // src: GUESS (medium)
        elem->subs = subs;

        NiBinaryStream* subElemStream = stream->iStr;  // src: GUESS (medium)
        elemSz = 4;
        subElemStream->_absoluteCurrentPos += ((int (*)(Stream*, void*, unsigned int, unsigned int*, unsigned int))subElemStream->_readFn)((Stream*)subElemStream, subs, subCount * 0xC, &elemSz, 1);
    }
}

namespace {
struct MorphTargetView {
    unsigned char _pad_00[8];
    void* name;  // 08
    unsigned char _pad_10[0x10];
};
inline MorphTargetView* GetMorphTarget(NiMorphData* data, unsigned int index) {
    return index < data->numTargets ? (MorphTargetView*)data->morphTargets + index : 0;
}
}

// sub_140f814b0  name: NiMorphData::RegisterStreamables  // src: FO4_PDB (NiMorphData::RegisterStreamables, vttail_end sim 0.97)
// sub_140f814b0: if predicate(a1,a2) holds, invoke a2->vfunc[0x40] on each 0x20-byte element of a1's array; returns 1 on success, else predicate result.
// body: MUDCRAB (gamebryo/nimain/NiMorphData_f814b0.cpp)
bool NiMorphData::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f814b0);
    if (!(char)NiObject_RegisterStreamables(this, stream))
        return false;
    for (unsigned int index = 0; index < this->numTargets; ++index) {
        // register the 0x20-byte entry's name field (+8) as a fixed string
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, (void*)&GetMorphTarget(this, index)->name);
    }
    return true;
}

// sub_140f81530  name: NiMorphData::SaveBinary  // src: FO4_PDB (NiMorphData::SaveBinary, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.753), agrees with candidate rank 1)
// Serializes header fields and per-entry data blocks to the stream's output object (stream->oStr, write fn at +0x18, byte counter at +0x8).
long long NiMorphData::SaveBinary_140f81530(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f81530);
    NiObject_SaveBinary();
    long long written;  // src: GUESS (medium) (write return value)
    int writeSize;  // src: GUESS (low) (size passed to Wr by pointer)
    char flag;  // src: GUESS (medium) (relativeTargets byte)

    NiBinaryStream* sink = stream->oStr;  // src: GUESS (medium) (output stream object)
    writeSize = 4;
    written = Wr((char*)sink, &this->numTargets, 4, &writeSize);
    writeSize = 4;
    *(int*)&sink->_absoluteCurrentPos += (int)written;

    sink = stream->oStr;
    written = Wr((char*)sink, &this->numVertsPerTarget, 4, &writeSize);
    writeSize = 1;
    *(int*)&sink->_absoluteCurrentPos += (int)written;

    sink = stream->oStr;
    flag = *(char*)&this->relativeTargets;
    written = Wr((char*)sink, &flag, 1, &writeSize);
    *(int*)&sink->_absoluteCurrentPos += (int)written;

    unsigned targetIdx = 0;  // src: GUESS (medium) (loop index over numTargets)
    if (this->numTargets != 0) {
        do {
            int vertsPerTarget = this->numVertsPerTarget;  // src: GUESS (medium) (cached count)
            Struct_140f81530_target* target = (Struct_140f81530_target*)((char*)this->morphTargets + 0x20 * targetIdx);  // src: GUESS (medium) (32-byte entry)
            written = stream->SaveFixedString((long long*)&target->name);  // src: GUESS (low) (NiStream::SaveFixedString per entry)
            if (vertsPerTarget) {
                NiBinaryStream* out = stream->oStr;  // src: GUESS (low) (output stream object)
                Opaque_140f81530_targetData* targetData = (Opaque_140f81530_targetData*)target->targetData;  // src: GUESS (low) (per-target data pointer)
                writeSize = 4;
                written = (((WriteFn)out->_writeFn))(out, targetData, 0xC * vertsPerTarget, &writeSize, 1);
                *(int*)&out->_absoluteCurrentPos += (int)written;
            }
            ++targetIdx;
        } while (targetIdx < this->numTargets);
    }
    return written;  // src: GUESS (low)
}

// sub_140f81680  name: NiMorphData::IsEqual  // src: LE_MAP (?IsEqual@NiMorphData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Compares two element arrays (count, flag, 0x20-byte records of float triples + qword) for equality.
bool NiMorphData::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f81680);
    NiMorphData* other = (NiMorphData*)other__p;
    if (!this->NiObject::IsEqual(other))
        return 0;
    unsigned int targetCount = this->numTargets;  // src: GUESS (medium)
    unsigned int otherTargetCount = other->numTargets;  // src: GUESS (medium)
    if (targetCount != otherTargetCount)
        return 0;
    unsigned int vertsPerTarget = this->numVertsPerTarget;  // src: GUESS (medium)
    if (vertsPerTarget != other->numVertsPerTarget || *(unsigned char*)&this->relativeTargets != *(unsigned char*)&other->relativeTargets)
        return 0;
    unsigned int targetIdx = 0;  // src: GUESS (medium)
    if (!targetCount)
        return 1;
    // Per target: compare the vertex triples, then the trailing qword of the record.
    for (;;) {
        __int64 byteOffset = (__int64)targetIdx << 5;  // src: GUESS (low) 32-byte records
        Struct_140f81680_otherTarget* otherTarget = (Struct_140f81680_otherTarget*)(targetIdx >= otherTargetCount ? (__int64*)0 : (__int64*)(byteOffset + (long long)other->morphTargets));  // src: GUESS (medium)
        Struct_140f81680_otherTarget* selfTarget = (Struct_140f81680_otherTarget*)(targetIdx >= targetCount ? (__int64*)0 : (__int64*)(byteOffset + (long long)this->morphTargets));  // src: GUESS (medium)
        unsigned int vertIdx = 0;  // src: GUESS (medium)
        if (vertsPerTarget) {
            __int64 otherVerts = otherTarget->vertices;  // src: GUESS (medium)
            __int64 selfVerts = selfTarget->vertices;  // src: GUESS (medium)
            do {
                if (*(float*)(otherVerts + 0xC * (__int64)vertIdx) != *(float*)(selfVerts + 0xC * (__int64)vertIdx))
                    return 0;
                if (*(float*)(selfVerts + 0xC * (__int64)vertIdx + 4) != *(float*)(otherVerts + 0xC * (__int64)vertIdx + 4))
                    return 0;
                if (*(float*)(selfVerts + 0xC * (__int64)vertIdx + 8) != *(float*)(otherVerts + 0xC * (__int64)vertIdx + 8))
                    return 0;
                vertIdx++;
            } while (vertIdx < vertsPerTarget);
        }
        if (selfTarget->frameName != otherTarget->frameName)
            return 0;
        if (++targetIdx >= targetCount)
            return 1;
    }
}

// sub_140f81850  name: NiMorphData::NiMorphData  // src: FO4_PDB (NiMorphData::NiMorphData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.931), agrees with candidate rank 1)
// sub_140f81850: NiMorphData constructor (base ctor, vftable set, zero fields, return this)
NiMorphData* NiMorphData::Construct() {
    SKD_FN(140f81850);
    NiObject_ctor(this);
    (*(void**)this) = NiMorphData_vftable;
    // qword store at 0x10 clears numTargets and numVertsPerTarget together
    ((void**)this)[2] = 0;
    this->morphTargets = 0;
    this->relativeTargets = false;
    return this;
}

// sub_140f81790  name: NiMorphData::CreateObject  // src: FO4_PDB (order: between 140f81680 and 140f81850; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 178, here 184)
// sub_140f81790: cloned from sub_140f81e50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f81790: NiMorphData factory: under alloc-tag scope 0x3f allocate 0x28 bytes, run base ctor and zero members; returns object or null.
// static
void* NiMorphData::CreateObject() {
    SKD_FN(140f81790);
    // 0x3f = NiMorphData allocation tag for the scope
    TagScope g(0x3f);
    return new Obj;
}

// sub_140f81e50  name: NiMorphData::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object under tag 0x3f, runs base ctor, sets vtable, returns it)
// sub_140f81e50: NiMorphData factory: under alloc-tag scope 0x3f allocate 0x28 bytes, run base ctor and zero members; returns object or null.
// static
void* NiMorphData::Create() {
    SKD_FN(140f81e50);
    TagScope_140f81e50 g(0x3f);
    return new Obj_140f81e50;
}
