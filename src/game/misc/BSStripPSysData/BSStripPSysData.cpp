// BSStripPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStripPSysData.h
#include "types/NiBinaryStream.h"
#include "types/BSStripPSysData.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysData.h"
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "types/RibbonParticleData.h"
#include "global_names.h"  // global names
#include "types/Struct_BSStripPSysData_stripData_el.h"
#include "types/ParticleBoundUpdateContext.h"

namespace {
// Struct_140fbd4e0_table_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbd4e0_table_h {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140fbd4e0_xA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbd4e0_xA8 {
    long long points;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140fbd4e0_xA8_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140fbd4e0_xA8_b {
    unsigned char _pad_0[0x8];
    int pointCount;                          // 08  src: GUESS (medium)
    int unk0C;                          // 0C
    int capacity;                          // 10  src: GUESS (medium)
    int firstPointIndex;                          // 14  src: GUESS (medium)
    int unk18;                          // 18
    int unk1C;                          // 1C
};
}

namespace {
// Struct_140fbd4e0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbd4e0_table_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140fbdaa0_stripData: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140fbdaa0_stripData {
    unsigned char _pad_0[0x8];
    int pointCount;                          // 08  src: GUESS (medium)
    int unk0C;                          // 0C
    unsigned int capacity;                 // 10  src: GUESS (medium)
    int firstPointIndex;                          // 14  src: GUESS (medium)
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
    int unk20;                          // 20
};
}

namespace {
// Struct_140fbd800_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbd800_self {
    unsigned char _pad_0[0xB0];
    float unkB0;                        // B0
    float unkB4;                        // B4
    unsigned char _pad_B8[0x4];
    unsigned short unkBC;               // BC
    unsigned char unkBE;                // BE
    unsigned char _pad_BF[0x1];
};
static_assert(sizeof(Struct_140fbd800_self) == 0xC0, "Struct_140fbd800_self layout");
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
typedef __int64 (*VFn_140fbd700)(void*, void*, int, int*, int);
extern "C" char DAT_141a675c0[];
struct NiPSysData;
extern "C" void crt_NiFree(char* str);  // 140eaca30
namespace {

struct StripEntry {
    void* points;
    int32_t count;
    int32_t field0C;
    int32_t maxCount;
    int32_t field14;
    int32_t field18;
    int32_t field1C;
    uint64_t field20;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// Opaque_140fbd180_subBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fbd180_subBuf;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a675c0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiPSysData* NiPSysData_ctor(NiPSysData* self);
// 140fab530
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct StripElem {
    void* data;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    long long unk20;
};

struct BSStripPSysData_140fbd180 {
    void* vftable;
    char pad08[0x0A];
    unsigned short count;
    char pad14[0x94];
    StripElem* strips;
    int unkB0;
    int unkB4;
    int unkB8;
    unsigned short unkBC;
    unsigned char unkBE;
    unsigned char padBF;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline BSStripPSysData_140fbd180() {
        NiPSysData_ctor((NiPSysData*)this);
        vftable = vtbl_141a675c0;
        strips = nullptr;
        *(unsigned long long*)&unkB0 = 0;
        unkB8 = 0;
        unkBC = 0;
        unkBE = 0;
    }
};

}
// 140cde250
namespace {
struct TagScope_140fbd880 {
    unsigned old;
    TagScope_140fbd880(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fbd880() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_1420ceed0[];
namespace {
struct InnerElem {
    char pad[0x9C];
    char val[0x1C];
};

struct OuterElem {
    InnerElem* inner;
    char pad[0x20];
};

struct Obj {
    char pad0[0x38];
    void* check;
    char pad40[0x68];
    OuterElem* outer;
};
}
namespace {
// Struct_140fbe1f0_row_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbe1f0_row_el {
    unsigned char _pad_0[0xAC];
    float unkAC;                        // AC
    unsigned char _pad_B0[0x8];         // B0
};
}
namespace {
struct SubItem {
    char pad[0xB8];
};

struct OuterEntry {
    char* items;
    char pad[0x20];
};
}
namespace {
// Struct_140fbe280_row_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbe280_row_el {
    unsigned char _pad_0[0x78];
    unsigned char ribbonSegment[0x40];  // 78  src: GUESS (low)
};
}

// sub_140fbd4e0  name: BSStripPSysData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fbd4e0: init sampler/record state on object a1 (4 vcall writes, float step, per-slot record table alloc).
void BSStripPSysData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fbd4e0);
    NiBinaryStream* binStr1;  // src: GUESS (low) stream iStr copy for write #1
    int written1;  // src: GUESS (medium) byte count returned by write #1
    NiBinaryStream* binStr2;  // src: GUESS (low) stream iStr copy for write #2
    int written2;  // src: GUESS (medium) byte count returned by write #2
    NiBinaryStream* binStr3;  // src: GUESS (low) stream iStr copy for write #3
    int written3;  // src: GUESS (medium) byte count returned by write #3
    NiBinaryStream* binStr4;  // src: GUESS (low) stream iStr copy for write #4
    unsigned long long recordCount;  // src: GUESS (medium) unsigned short at ((char*)this)+0x12
    float sampleCountF;  // src: GUESS (low) float copy of ((char*)this)+0xBC
    long long table;  // src: GUESS (medium) per-slot record table pointer
    unsigned int i;  // src: GUESS (medium) loop index
    unsigned int recordTotal;  // src: GUESS (medium) loop bound
    long long offset;  // src: GUESS (low) byte offset into table, steps of 0x28
    unsigned int slot;  // src: GUESS (low) 16-bit slot index
    long long slot8;  // src: GUESS (low) slot * 5 scaled index
    int flag;  // src: GUESS (medium) stream flag passed by pointer

    this->LoadBinary_140faadf0(stream);
    // each write goes through the iStr vtable slot at +0x10, then bumps the stream byte counter at +8
    binStr1 = stream->iStr;
    flag = 2;
    written1 = (((int (*)(void*, void*, int, int*, int))binStr1->_readFn))(binStr1, (char*)&this->maxPointCount, 2, &flag, 1);
    flag = 4;
    *(int*)&binStr1->_absoluteCurrentPos += written1;
    binStr2 = stream->iStr;
    written2 = (((int (*)(void*, void*, int, int*, int))binStr2->_readFn))(binStr2, (char*)&this->startCapSize, 4, &flag, 1);
    flag = 4;
    *(int*)&binStr2->_absoluteCurrentPos += written2;
    binStr3 = stream->iStr;
    written3 = (((int (*)(void*, void*, int, int*, int))binStr3->_readFn))(binStr3, (char*)&this->endCapSize, 4, &flag, 1);
    flag = 1;
    *(int*)&binStr3->_absoluteCurrentPos += written3;
    binStr4 = stream->iStr;
    written1 = (((int (*)(void*, void*, int, int*, int))binStr4->_readFn))(binStr4, (char*)&this->doZPrepass, 1, &flag, 1);
    *(int*)&binStr4->_absoluteCurrentPos += written1;
    recordCount = *(unsigned short*)&this->maxNumVertices;
    sampleCountF = *(unsigned short*)&this->maxPointCount;
    *(unsigned short*)&this->maxPointCount += 3;
    *(float*)&this->pointLifetime = sampleCountF * 0.016666668f;
    table = crt_NiMalloc(0x28 * (long long)recordCount);
    *(long long*)&this->stripData = table;
    i = 0;
    recordTotal = recordCount;
    if ((unsigned int)recordCount) {
        offset = 0;
        do {
            offset += 0x28;
            *(long long*)&((Struct_140fbd4e0_xA8*)((char*)(*(char**)&this->stripData) + offset))[-1].points =
                crt_NiMalloc(0xB8LL * *(unsigned short*)&this->maxPointCount);
            slot = (unsigned short)i++;
            slot8 = 5 * (long long)slot;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->pointCount = 0;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->unk0C = 0;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->capacity = *(unsigned short*)&this->maxPointCount;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->unk1C = 0xFF7FFFFF;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->firstPointIndex = -1;
            *(int*)&((Struct_140fbd4e0_xA8_b*)(&((unsigned long long*)(*(char**)&this->stripData))[slot8]))->unk18 = 0;
            table = *(long long*)&this->stripData;
            *(int*)&((Struct_140fbd4e0_table_el*)((Struct_140fbd4e0_table_h*)table)->unk20)[slot8].unk00 = 0;
        } while (i < recordTotal);
    }
    return;  // src: GUESS (low)
}

// sub_140fbd700  name: BSStripPSysData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSStripPSysData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fbd700);
    this->NiPSysData::SaveBinary(kStream);
    // Each field is written through the output stream's vtbl +0x18 (write), then the byte counter at +8 is advanced.
    NiBinaryStream* writer1 = kStream->oStr;  // src: GUESS (medium) output stream, vtbl +0x18 = write
    int elemSize = 2;  // src: GUESS (medium) size argument passed by pointer to write
    int wrote1 = (((VFn_140fbd700)writer1->_writeFn))(writer1, &this->maxPointCount, 2, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 4;
    *(int*)&writer1->_absoluteCurrentPos += wrote1;
    NiBinaryStream* writer2 = kStream->oStr;  // src: GUESS (medium) output stream
    int wrote2 = (((VFn_140fbd700)writer2->_writeFn))(writer2, &this->startCapSize, 4, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 4;
    *(int*)&writer2->_absoluteCurrentPos += wrote2;
    NiBinaryStream* writer3 = kStream->oStr;  // src: GUESS (medium) output stream
    int wrote3 = (((VFn_140fbd700)writer3->_writeFn))(writer3, &this->endCapSize, 4, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 1;
    *(int*)&writer3->_absoluteCurrentPos += wrote3;
    NiBinaryStream* writer4 = kStream->oStr;  // src: GUESS (medium) output stream
    __int64 result = (((VFn_140fbd700)writer4->_writeFn))(writer4, &this->doZPrepass, 1, &elemSize, 1);  // src: GUESS (medium) write return value
    *(int*)&writer4->_absoluteCurrentPos += (int)result;
    return;
}

// sub_140fbd800  name: BSStripPSysData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fbd800: returns true if sub_140fab0d0(a1, (NiObject*)a2) holds and fields at +0xBC (u16), +0xB0/+0xB4 (float), +0xBE (u8) match.
bool BSStripPSysData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fbd800);
    BSStripPSysData* self /* src: GUESS (medium) */ = this;
    // Base IsEqual (NiPSysData) must pass before the strip-specific fields are compared.
    if (!self->NiPSysData::IsEqual(pkObject))
        return false;
    if (*(uint16_t*)((char*)pkObject + 0xBC) != (*(unsigned short*)&self->maxPointCount))
        return false;
    if (self->startCapSize != *(float*)((char*)pkObject + 0xB0))
        return false;
    if (self->endCapSize != *(float*)((char*)pkObject + 0xB4))
        return false;
    if (*(uint8_t*)((char*)pkObject + 0xBE) != (*(unsigned char*)&self->doZPrepass))
        return false;
    return true;
}

// sub_140fbd950  name: BSStripPSysData::~BSStripPSysData  // src: FO4_PDB (order: between 140fbd800 and 140fbd9e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 108, here 127)
// BSStripPSysData cleanup: reset vtable, release per-entry pointers and array, tail-call base cleanup.
void** BSStripPSysData::Destruct() {
    SKD_FN(140fbd950);
    *(void**)this = BSStripPSysData_vftable;
    unsigned short entryCount = *(unsigned short*)(((char*)this) + 0x12);  // src: GUESS (medium)
    size_t entryOffset = 0;  // src: GUESS (medium)
    if (entryCount) {
        size_t remaining = entryCount;  // src: GUESS (medium)
        do {
            crt_NiFree(*(char**)(*(char**)(((char*)this) + 0xa8) + entryOffset));
            entryOffset += 0x28;  // each entry is 0x28 bytes
            --remaining;
        } while (remaining);
    }
    crt_NiFree(*(char**)(((char*)this) + 0xa8));
    return this->NiPSysData::Destruct();
}

// sub_140fbd9e0  name: BSStripPSysData::RemoveParticle  // src: LE_MAP (?RemoveParticle@BSStripPSysData@@UAEXG@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void BSStripPSysData::RemoveParticle_140fbd9e0(unsigned short ausParticle /* name src: FO4_PDB */) {
    SKD_FN(140fbd9e0);
    StripEntry* strips = (StripEntry*)this->stripData;  // src: GUESS (medium)
    if (strips[ausParticle].count <= 1) {
        // Last slot index after removal; the removed entry is swapped with it.
        uint16_t last = this->active - 1;  // src: GUESS (medium)
        this->RemoveParticle_140fab3c0(ausParticle);
        if (ausParticle != last) {
            StripEntry* s = (StripEntry*)this->stripData;  // src: GUESS (low)
            StripEntry tmp = s[ausParticle];  // src: GUESS (low)
            s[ausParticle] = s[last];
            ((StripEntry*)this->stripData)[last] = tmp;
        }
    }
}

// sub_140fbe2b0  name: BSStripPSysData::BSStripPSysData  // src: FO4_PDB (BSStripPSysData::BSStripPSysData, Diaphora partial match (Same low complexity and names, ratio 0.752), agrees with candidate rank 1)
// BSStripPSysData ctor: base init, vtable store, zero fields at +0xA8..+0xBE; returns this.
BSStripPSysData* BSStripPSysData::Construct() {
    SKD_FN(140fbe2b0);
    BSStripPSysData* self /* src: GUESS (high) */ = this;
    self->NiPSysData::Construct();  // NiPSysData base ctor
    *(void**)self = BSStripPSysData_vftable;
    self->stripData = 0;
    *(unsigned long long*)&self->startCapSize = 0;
    *(unsigned int*)&self->pointLifetime = 0;
    self->maxPointCount = 0;
    self->doZPrepass = 0;
    return self;
}

// sub_140fbecb0  name: BSStripPSysData::~BSStripPSysData  // src: COMMONLIB (vtable slot 0x0: ~BSStripPSysData() override)
// BSStripPSysData deleting destructor: release particle-system entries, base dtor, optional free (size 0xC0).
BSStripPSysData* BSStripPSysData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fbecb0);
    BSStripPSysData* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSStripPSysData)
    *(char**)self = BSStripPSysData_vftable;
    unsigned short entryCount = this->maxNumVertices;  // src: GUESS (medium)
    if (entryCount) {
        u64 remaining = entryCount;  // src: GUESS (medium)
        long long off = 0;  // src: GUESS (medium)
        do {
            crt_NiFree(*(char**)((char*)this->stripData + off));  // src: GUESS (low)
            off += 0x28;
            --remaining;
        } while (remaining);
    }
    crt_NiFree((char*)this->stripData);  // src: GUESS (low)
    self->NiPSysData::Destruct();  // src: GUESS (low)
    // bit 0 requests the deleting variant: free the 0xC0-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0xC0);
    return self;  // src: GUESS (low)
}

// sub_140fbd180  name: BSStripPSysData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fbd180: BSStripPSysData::CreateClone
void* BSStripPSysData::CreateClone_140fbd180(NiCloningProcess* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(140fbd180);
    BSStripPSysData_140fbd180* self = (BSStripPSysData_140fbd180*)this;
    TagScope tag(0x42);

    BSStripPSysData_140fbd180* clone = new BSStripPSysData_140fbd180();
    ((NiPSysData*)self)->CopyMembers((NiPSysData*)clone, cloningProcess);

    clone->unkBC = self->unkBC;
    clone->unkB0 = self->unkB0;
    clone->unkB4 = self->unkB4;
    clone->unkBE = self->unkBE;
    clone->unkB8 = self->unkB8;

    unsigned short n = self->count;
    StripElem* dstStrips = (StripElem*)crt_NiMalloc((long long)n * 0x28);

    for (unsigned short i = 0; i < n; ++i) {
        dstStrips[i].unk1C = self->strips[i].unk1C;
        dstStrips[i].unk08 = self->strips[i].unk08;
        dstStrips[i].unk0C = self->strips[i].unk0C;
        long long cap = self->strips[i].unk10;
        dstStrips[i].unk10 = cap;
        dstStrips[i].unk14 = self->strips[i].unk14;
        dstStrips[i].unk18 = self->strips[i].unk18;

        Opaque_140fbd180_subBuf* subBuf = (Opaque_140fbd180_subBuf*)crt_NiMalloc(cap * 0xB8);
        dstStrips[i].data = subBuf;
        memcpy(subBuf, self->strips[i].data, (long long)self->strips[i].unk08 * 0xB8);
    }

    clone->strips = dstStrips;
    return clone;
}

// sub_140fbd880  name: BSStripPSysData::CreateObject  // src: FO4_PDB (order: between 140fbd800 and 140fbd9e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 193, here 201)
// sub_140fbd880: cloned from sub_140fbe300 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a BSStripPSysData (0xc0 bytes) under TLS alloc-tag scope 0x42.
// static
BSStripPSysData* BSStripPSysData::CreateObject() {
    SKD_FN(140fbd880);
    try {
        TagScope_140fbd880 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // BSStripPSysData object, 0xc0 bytes
        BSStripPSysData* strip = (BSStripPSysData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xc0, 0, false);  // src: GUESS (medium)
        if (strip) {
            strip->NiPSysData::Construct();  // src: GUESS (low)
            *(void**)strip = BSStripPSysData_vftable;
            strip->stripData = 0;
            *(u64*)&strip->startCapSize = 0;
            *(unsigned int*)&strip->pointLifetime = 0;
            strip->maxPointCount = 0;
            strip->doZPrepass = 0;
        }
        return strip;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fbdaa0  name: BSStripPSysData::InitializePoint  // src: FO4_PDB (order: between 140fbd9e0 and 140fbe2b0; same size, bytes alike, no other candidate close; FO4 size 110, here 110)
// Reset strip record `strip` of a strip-particle data block: count (+8) and +0xc = 0, ring capacity (+0x10) =
// u16 at data+0xbc, first-point index (+0x14) = -1, +0x18 = 0, +0x1c = -FLT_MAX (0xff7fffff), +0x20 = 0.
// The record pointer is re-read from data+0xa8 before every store (retail).
// Was a trap stub: the strip geometry builder sub_141017790 then read garbage point counts and ran past its static
// vertex buffer (crash sub_141017790+0x242, HalldirsCairn01 / NightgateInnCellar).
void BSStripPSysData::InitializePoint(unsigned short strip /* src: GUESS (medium) */) {
    SKD_FN(140fbdaa0);
    u64 o = (u64)strip * 0x28;  // src: GUESS (medium) record byte offset [retyped o -> u64: GUESS (confidence: low), read off the code]
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->pointCount = 0;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->unk0C = 0;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->capacity = (unsigned short)this->maxPointCount;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->unk1C = 0xff7fffffu;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->firstPointIndex = -1;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->unk18 = 0;
    ((Struct_140fbdaa0_stripData*)((char*)this->stripData + o))->unk20 = 0;
}

// sub_140fbe0f0  name: BSStripPSysData::GetTexCoordDelta  // src: FO4_PDB (order: between 140fbd9e0 and 140fbe2b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 40, here 40)
// Computes 1.0f / (float(entry.count) - 1.0f) for the 0x28-byte entry at index entryIndex in *(a1 + 0xA8).
float BSStripPSysData::GetTexCoordDelta(uint16_t entryIndex /* src: GUESS (high) */) {
    SKD_FN(140fbe0f0);
    uintptr_t table = (uintptr_t)this->stripData;
    int val = ((Struct_BSStripPSysData_stripData_el*)table)[(uintptr_t)entryIndex].unk0C;
    return 1.0f / ((float)val - 1.0f);
}

// sub_140fbe1b0  name: BSStripPSysData::GetPointColor  // src: FO4_PDB (?GetPointColor@BSStripPSysData@@QEBAPEBVNiColorA@@GG@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 7.2)
// sub_140fbe1b0: returns element transform/vector at [a1+0xA8][outerIndex][innerIndex]+0x9C, or default DAT_1420ceed0
void* BSStripPSysData::GetPointColor(uint16_t outerIndex /* src: GUESS (medium) */, uint16_t innerIndex /* src: GUESS (medium) */) {
    SKD_FN(140fbe1b0);
    Obj* emitterData /* src: GUESS (medium) */ = (Obj*)this;
    if (emitterData->check)
        return &emitterData->outer[outerIndex].inner[innerIndex].val;
    return NiColorA_WHITE;
}

// sub_140fbe1f0  name: BSStripPSysData::LookupIndexed2DFloat  // src: GUESS (confidence: low) (double-indexed table read via pointer at +0xA8, row stride 0x28, element stride 0xB8; no class ident)
// Indexed 2D table float lookup at offset +0xA8 (stride 0x28 -> stride 0xB8 + 0xAC).
float BSStripPSysData::LookupIndexed2DFloat(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */) {
    SKD_FN(140fbe1f0);
    char* base = (char*)(this->stripData);
    char* row = ((Struct_BSStripPSysData_stripData_el*)base)[rowIndex].unk00;
    return ((Struct_140fbe1f0_row_el*)row)[columnIndex].unkAC;
}

// sub_140fbe250  name: BSStripPSysData::GetSubItemPtr  // src: GUESS (confidence: low) (indexes a1+0xA8 array by rowIndex, then offsets items by columnIndex*0xB8+0xC; a pure accessor)
// Computes the address of a sub-element (+0xC) within a 2D array structure at a1 + 0xA8.
void* BSStripPSysData::GetSubItemPtr(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */) {
    SKD_FN(140fbe250);
    OuterEntry* entries = (OuterEntry*)(this->stripData);
    return entries[rowIndex].items + (size_t)columnIndex * sizeof(SubItem) + 0xC;
}

// sub_140fbe280  name: BSStripPSysData::GetRibbonStripSegment  // src: GUESS (confidence: low) (two-level table lookup by two indices, returns sub-element; sole caller is BuildRibbonStripGeometry)
// sub_140fbe280: returns pointer to sub-element at (index2 * 0xB8 + 0x78) within array entry at (index1 * 0x28).
void* BSStripPSysData::GetRibbonStripSegment(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */) {
    SKD_FN(140fbe280);
    char* table = (char*)(this->stripData);
    char* row = ((Struct_BSStripPSysData_stripData_el*)table)[(uint64_t)rowIndex].unk00;
    return (char*)&((Struct_140fbe280_row_el*)row)[(uint64_t)columnIndex].ribbonSegment[0];
}
