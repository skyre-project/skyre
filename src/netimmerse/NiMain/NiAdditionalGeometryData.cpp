// NiAdditionalGeometryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAdditionalGeometryData.h
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiAdditionalGeometryData.h"
#include <stdint.h>
#include "types/NiObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1b910_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1b910_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140f1b910_unk18_el) == 0xC, "Struct_140f1b910_unk18_el layout");
}

namespace {
// Struct_140f1b910_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f1b910_cur {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140f1b910_cur) == 0xC, "Struct_140f1b910_cur layout");
}

namespace {
// Struct_140f1d5e0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1d5e0_rec {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x3];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f1d5e0_rec) == 0x8, "Struct_140f1d5e0_rec layout");
}

// Opaque_140f1b910_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1b910_table;

namespace {
// Struct_140f1bc80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1bc80_entry {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140f1bc80_entry) == 0x8, "Struct_140f1bc80_entry layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiAdditionalGeometryData_NiAGDDataBlock_LoadBinary(char* a, char* b, void* c, unsigned char d, unsigned short e);  // 140f1cba0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
typedef long long (*RdFn)(void*, void*, unsigned, unsigned*, int);
__forceinline long long rdl(void* s, void* buf, unsigned n, unsigned* sz) {
    return (*(RdFn*)((char*)s + 0x10))(s, buf, n, sz, 1);
}
}
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void NiAdditionalGeometryData_NiAGDDataBlock_SaveBinary(void* target, NiStream* stream, void* data, unsigned int count, uint16_t flags);  // 140f1ce40
namespace {
struct Stream {
    uint64_t pad0;
    uint32_t total;
    uint32_t padC;
    uint64_t pad10;
    int (*write)(Stream*, const void*, uint32_t, const uint32_t*, uint32_t);
};

__forceinline void WriteStream(void* owner /* src: GUESS (medium) */, const void* buf /* src: GUESS (medium) */, uint32_t bytes /* src: GUESS (medium) */, uint32_t compSize /* src: GUESS (medium) */) {
    Stream* s = *(Stream**)((char*)owner + 0x2A0);  // src: GUESS (medium) stream object at +0x2A0
    uint32_t cs = compSize;  // src: GUESS (medium) copy passed by pointer to write
    int r = s->write(s, buf, bytes, &cs, 1);  // src: GUESS (medium) bytes written
    s->total += r;
}
}
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
namespace {
struct Rec12 {
    unsigned char b0, b1, b2, b3;
    unsigned int d4;
    unsigned int d8;
};
}
extern "C" char DAT_141a4fc40[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" NiObject* NiObject_ctor(NiObject* self /* src: GUESS (high) */);
extern "C" unsigned DAT_14369a278;
namespace {
// Saves the current TLS slot value and restores it on scope exit.
struct TlsTag {  // src: GUESS (medium)
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    __forceinline TlsTag(unsigned tagValue /* src: GUESS (medium) */) {
        unsigned idx = g_tls_index;  // src: GUESS (medium)
        char* base = *(char**)(__readgsqword(0x58) + idx * 8);
        slot = (int*)(base + 0x768);
        old = *slot;
        *slot = tagValue;
    }
    ~TlsTag() { *slot = old; }
};
}
// sub_140f1c210: update cached buffer slot (size at +0x20, ptr at +0x28, owned flag at +0x30) and return 1
namespace {
}
extern "C" long long crt_NiMalloc(long long id);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);
// sub_140f1c2f0: clears state fields of a1 (optionally zeroes record array at +0x18 up to count +0x16), returns 1
// Opaque_140f1c2f0_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1c2f0_owned;
namespace {
}
namespace {
// Struct_140f1c390_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f1c390_cursor {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140f1c390_cursor) == 0xC, "Struct_140f1c390_cursor layout");
}
namespace {
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_141a4fc40[];
// 140edcbc0
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiAdditionalGeometryData_140f1d3c0 {
    void* vftable;
    uint64_t pad08;
    uint64_t unk10;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;
    uint64_t unk28;
    uint16_t unk30;
    uint8_t unk32;
    uint8_t pad33[5];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline NiAdditionalGeometryData_140f1d3c0() {
        ((NiObject * (*)(void** self)) NiObject_ctor)(&vftable);
        vftable = vtbl_141a4fc40;
        unk20 = 0;
        unk28 = 0;
        unk30 = 0;
        unk32 = 0;
        unk10 = 0;
        unk18 = 0;
    }
};
}

// sub_140f1b910  name: NiAdditionalGeometryData::LoadBinary  // src: FO4_PDB (NiAdditionalGeometryData::LoadBinary, vttail_end sim 0.83)
// locals: src: GUESS (confidence: medium) (named from their use)
// Stream-deserialize a 12-byte record table into a1+0x18 (count a1+0x16), then tail-call sub_140f1cba0.
void NiAdditionalGeometryData::LoadBinary(NiStream* a2__p /* src: GUESS (low) */) {
    SKD_FN(140f1b910);
    NiStream* loadStream = a2__p;
    unsigned long long scratch;  // src: GUESS (low) read buffer / size slot
    unsigned hasTail;  // src: GUESS (low) flag read from stream
    unsigned count32;  // src: GUESS (medium) record count as read
    unsigned readSize;  // src: GUESS (low) size argument for reads
    NiObject_LoadBinary();
    NiBinaryStream* stream = loadStream->iStr;  // src: GUESS (medium) stream object at +0x298
    *(unsigned*)&scratch = 2;
    int bytesRead = rdl(stream, &this->vertexCount, 2, (unsigned*)&scratch);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    *(unsigned*)&scratch = 4;
    stream = loadStream->iStr;
    bytesRead = rdl(stream, &count32, 4, (unsigned*)&scratch);
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    unsigned char cnt = count32;
    this->dataStreamCount = cnt;
    if (cnt) {
        unsigned long long count = cnt;  // src: GUESS (medium) record count
        u64 tableBytes = 12 * count;  // src: GUESS (medium) 12 bytes per record
        scratch = count;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* table = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, tableBytes, 0, false);  // src: GUESS (medium) record table
        scratch = (unsigned long long)table;
        if (table && count) {
            u64 remaining = count;  // src: GUESS (medium) loop counter
            Struct_140f1b910_cur* cur = (Struct_140f1b910_cur*)(table + 2);  // src: GUESS (low) cursor into record table
            do {
                *(unsigned short*)((char*)cur - 1) = 0;
                ((char*)cur)[1] = 0;
                *(unsigned long long*)cur->unk02 = 0;
                ((char*)cur)[-2] = 2;
                ++cur;
                --remaining;
            } while (remaining);
        }
        this->dataStreamEntries = table;
        unsigned i;  // src: GUESS (medium) record index
        for (i = 0; i < this->dataStreamCount; ++i) {
            stream = loadStream->iStr;
            readSize = 4;
            char* rec = (char*)((Struct_140f1b910_unk18_el*)this->dataStreamEntries)[(size_t)i].unk00;  // src: GUESS (medium) current record
            bytesRead = rdl(stream, &scratch, 4, &readSize);
            readSize = 4;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            rec[1] = (unsigned char)scratch;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, &scratch, 4, &readSize);
            readSize = 4;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            rec[2] = (unsigned char)scratch;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, rec + 4, 4, &readSize);
            readSize = 4;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, &scratch, 4, &readSize);
            readSize = 4;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            rec[3] = (unsigned char)scratch;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, &scratch, 4, &readSize);
            readSize = 4;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, rec + 8, 4, &readSize);
            readSize = 1;
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
            stream = loadStream->iStr;
            bytesRead = rdl(stream, rec, 1, &readSize);
            *(int*)&stream->_absoluteCurrentPos += bytesRead;
        }
    }
    stream = loadStream->iStr;
    hasTail = 0;
    *(unsigned*)&scratch = 4;
    long long ret = rdl(stream, &hasTail, 4, (unsigned*)&scratch);
    *(int*)&stream->_absoluteCurrentPos += (int)ret;
    if (hasTail) {
        stream = loadStream->iStr;
        readSize = 1;
        ret = rdl(stream, &scratch, 1, &readSize);
        *(int*)&stream->_absoluteCurrentPos += (int)ret;
        if ((unsigned char)scratch)
            return (void)(NiAdditionalGeometryData_NiAGDDataBlock_LoadBinary((char*)&this->dataBlockDataBlockSize, (char*)loadStream, this->dataStreamEntries,
                                                                             this->dataStreamCount, this->vertexCount));
    }
    return;  // src: GUESS (low)
}

// sub_140f1bc80  name: NiAdditionalGeometryData::SaveBinary  // src: LE_MAP (?SaveBinary@NiAdditionalGeometryData@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f1bc80: serializes pixel format fields and component specs to stream
void NiAdditionalGeometryData::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f1bc80);
    NiObject_SaveBinary();

    WriteStream(stream, &this->vertexCount, 2, 2);

    uint32_t count = this->dataStreamCount;  // src: GUESS (medium) record count
    WriteStream(stream, &count, 4, 4);

    for (uint32_t i = 0; i < this->dataStreamCount; ++i) {  // src: GUESS (high) loop index over records
        Struct_140f1bc80_entry* entry = (Struct_140f1bc80_entry*)((Struct_140f1b910_unk18_el*)this->dataStreamEntries)[(size_t)i].unk00;  // src: GUESS (medium) 12-byte records

        uint32_t value = entry->unk01;  // src: GUESS (low)
        WriteStream(stream, &value, 4, 4);

        value = entry->unk02;
        WriteStream(stream, &value, 4, 4);

        WriteStream(stream, (uint8_t*)entry + 4, 4, 4);

        value = entry->unk03;
        WriteStream(stream, &value, 4, 4);

        value = 0;
        WriteStream(stream, &value, 4, 4);

        WriteStream(stream, (uint8_t*)entry + 8, 4, 4);

        WriteStream(stream, entry, 1, 1);
    }

    uint32_t one = 1;  // src: GUESS (medium) written as a constant version/flag word
    WriteStream(stream, &one, 4, 4);

    bool hasExtra = this->dataBlockPucDataBlock != nullptr;  // src: GUESS (medium) presence of nested data
    WriteStream(stream, &hasExtra, 1, 1);

    if (hasExtra) {
        NiAdditionalGeometryData_NiAGDDataBlock_SaveBinary(&this->dataBlockDataBlockSize, stream, this->dataStreamEntries, this->dataStreamCount, this->vertexCount);
    }
}

// sub_140f1bf50  name: NiAdditionalGeometryData::IsEqual  // src: FO4_PDB (NiAdditionalGeometryData::IsEqual, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.837), agrees with candidate rank 1)
// sub_140f1bf50: compares two records (header, 12-byte entry array, size+blob); returns 1 if they differ.
bool NiAdditionalGeometryData::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140f1bf50);
    NiAdditionalGeometryData* other = (NiAdditionalGeometryData*)other__p;
    if (!this->NiObject::IsEqual(other))
        return 0;
    if (this->vertexCount != other->vertexCount)
        return 0;
    unsigned char n = this->dataStreamCount;  // src: GUESS (medium) (entry count)
    if (n != other->dataStreamCount)
        return 0;
    unsigned int idx = 0;  // src: GUESS (high) (loop index)
    if (n) {
        Rec12* p = (Rec12*)other->dataStreamEntries;  // src: GUESS (medium) (other record's entry array)
        Rec12* q = (Rec12*)this->dataStreamEntries;  // src: GUESS (medium) (this record's entry array)
        do {
            if (q[idx].b1 != p[idx].b1)
                return 0;
            if (q[idx].b2 != p[idx].b2)
                return 0;
            if (q[idx].d4 != p[idx].d4)
                return 0;
            if (q[idx].b3 != p[idx].b3)
                return 0;
            if (q[idx].d8 != p[idx].d8)
                return 0;
            if (q[idx].b0 != p[idx].b0)
                return 0;
            idx++;
        } while (idx < n);
    }
    unsigned int sz = this->dataBlockDataBlockSize;  // src: GUESS (medium) (blob size)
    if (sz != other->dataBlockDataBlockSize)
        return 1;
    if (crt_memcmp(this->dataBlockPucDataBlock, other->dataBlockPucDataBlock, sz) == 0)
        return 0;
    return 1;
}

// sub_140f1c110  name: NiAdditionalGeometryData::~NiAdditionalGeometryData  // src: FO4_PDB (order: between 140f1bf50 and 140f1d330; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 203, here 241)
// NiAdditionalGeometryData teardown: resets fields and entries, frees buffer, restores NiRefObject vptr, decrements global count.
void** NiAdditionalGeometryData::Destruct() {
    SKD_FN(140f1c110);
    try {
        *(void***)this = (void**)NiAdditionalGeometryData_vftable;
        char* owned = (char*)this->dataBlockPucDataBlock;  // src: GUESS (medium)
        if (owned && this->dataBlockOwnData)
            crt_NiFree(owned);
        this->dataBlockPucDataBlock = 0;
        this->dataBlockDataBlockSize = 0;
        *(unsigned short*)&this->dataBlockBsHeap = 0;
        this->dataBlockOwnData = 0;
        unsigned index = 0;  // src: GUESS (medium)
        unsigned char count = (unsigned char)(char)this->dataStreamCount;  // src: GUESS (medium)
        unsigned char prevCount;  // src: GUESS (medium)
        if (count) {
            do {
                prevCount = count;
                if (index < count) {
                    // clear each 12-byte entry in the table
                    char* entries = (char*)this->dataStreamEntries;  // src: GUESS (medium)
                    if (entries) {
                        size_t entryOffset = 3 * (size_t)index;  // src: GUESS (medium)
                        *(unsigned short*)(entries + 4 * entryOffset + 1) = 0;
                        *(unsigned long long*)(entries + 4 * entryOffset + 4) = 0;
                        entries[4 * entryOffset + 3] = 0;
                        prevCount = (unsigned char)(char)this->dataStreamCount;
                    }
                }
                ++index;
                count = prevCount;
            } while (index < prevCount);
        }
        Opaque_140f1b910_table* buffer = (Opaque_140f1b910_table*)this->dataStreamEntries;  // src: GUESS (medium)
        if (buffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        }
        *(void***)this = (void**)NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        return (void**)NiRefObject_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140f1d5e0  name: NiAdditionalGeometryData::`scalar deleting destructor'  // src: LE_MAP (??_GNiAdditionalGeometryData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiAdditionalGeometryData; was: NiAdditionalGeometryData::~NiAdditionalGeometryData (src: FNV_XBOX_PDB))
// NiAdditionalGeometryData destructor: clears records, frees array via MM, resets vtable, optional delete (flags&1).
NiAdditionalGeometryData* NiAdditionalGeometryData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f1d5e0);
    *(void**)this = NiAdditionalGeometryData_vftable;
    char* ownedBuf = (char*)this->dataBlockPucDataBlock;  // src: GUESS (medium)
    if (ownedBuf && this->dataBlockOwnData)
        crt_NiFree(ownedBuf);
    this->dataBlockPucDataBlock = 0;
    this->dataBlockDataBlockSize = 0;
    *(unsigned short*)&this->dataBlockBsHeap = 0;
    this->dataBlockOwnData = 0;
    unsigned int i = 0;  // src: GUESS (high)
    unsigned char count = this->dataStreamCount;  // src: GUESS (medium)
    if (count) {
        unsigned char nextCount;  // src: GUESS (low)
        do {
            nextCount = count;
            if (i < count) {
                char* records = (char*)this->dataStreamEntries;  // src: GUESS (medium)
                if (records) {
                    Struct_140f1d5e0_rec* rec = (Struct_140f1d5e0_rec*)(records + 12 * i);  // src: GUESS (medium)
                    *(unsigned short*)rec->unk01 = 0;
                    *(unsigned long long*)rec->unk04 = 0;
                    ((char*)rec)[3] = 0;
                    nextCount = this->dataStreamCount;
                }
            }
            ++i;
            count = nextCount;
        } while (i < nextCount);
    }
    Opaque_140f1b910_table* array = (Opaque_140f1b910_table*)this->dataStreamEntries;  // src: GUESS (medium)
    if (array) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(array, 0);
    }
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_140f1c040  name: NiAdditionalGeometryData::CreateObject  // src: FO4_PDB (order: between 140f1bf50 and 140f1d330; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 189, here 195)
// sub_140f1c040: save/set TLS tag 0x3D at +0x768, lazily init MM, allocate+construct NiAdditionalGeometryData (0x38), restore tag.
// static
NiAdditionalGeometryData* NiAdditionalGeometryData::CreateObject() {
    SKD_FN(140f1c040);
    TlsTag tag(0x3D);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiObject* geomData = (NiObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (!geomData)
        return nullptr;
    NiObject_ctor(geomData);  // src: GUESS (low)
    NiAdditionalGeometryData* geom = (NiAdditionalGeometryData*)geomData;  // src: GUESS (low)
    *(void**)geom = NiAdditionalGeometryData_vftable;
    geom->dataBlockDataBlockSize = 0;
    geom->dataBlockPucDataBlock = nullptr;
    *(short*)&geom->dataBlockOwnData = 0;
    geom->unk32 = 0;
    *(void**)&geom->revID = nullptr;
    geom->dataStreamEntries = nullptr;
    return (NiAdditionalGeometryData*)geomData;  // src: GUESS (low)
}

// sub_140f1c210  name: NiAdditionalGeometryData::SetDataBlock  // src: FO4_PDB (?SetDataBlock@NiAdditionalGeometryData@@QEAA_NPEAEI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 10.2)
// sub_140f1c210: update cached buffer slot (size at +0x20, ptr at +0x28, owned flag at +0x30) and return 1
char NiAdditionalGeometryData::SetDataBlock(const void* data /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, char owned /* src: GUESS (medium) */) {
    SKD_FN(140f1c210);
    NiAdditionalGeometryData* self /* src: GUESS (medium) */ = this;
    unsigned long long size64 = size;  // src: GUESS (medium)
    if (self->dataBlockDataBlockSize != size) {
        // release the old buffer if this slot owned it
        char* oldBuf = (char*)self->dataBlockPucDataBlock;  // src: GUESS (medium)
        if (oldBuf && self->dataBlockOwnData)
            ((void (*)(const char* a))crt_NiFree)(oldBuf);
        self->dataBlockPucDataBlock = 0;
        self->dataBlockDataBlockSize = 0;
        *(unsigned short*)&self->dataBlockBsHeap = 0;  // src: GUESS (confidence: low) (read off the code: member NiAdditionalGeometryData)
        self->dataBlockOwnData = 0;
    }
    if (!self->dataBlockPucDataBlock) {
        if (owned) {
            // allocate a private copy of the caller's data
            self->dataBlockBsHeap = 0;
            void* newBuf = (void*)crt_NiMalloc(size64);  // src: GUESS (medium)
            const void* newBufConst = newBuf;  // src: GUESS (medium)
            if (data)
                crt_memcpy(newBuf, data, size64);
            data = newBufConst;
        }
        self->dataBlockDataBlockSize = size64;
        *(const void**)&self->dataBlockPucDataBlock = data;
    }
    self->dataBlockOwnData = owned;
    return 1;
}

// sub_140f1c2f0  name: NiAdditionalGeometryData::RemoveDataBlock  // src: FO4_PDB (?RemoveDataBlock@NiAdditionalGeometryData@@QEAA_N_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
char NiAdditionalGeometryData::RemoveDataBlock(char clearRecords /* src: GUESS (medium) */) {
    SKD_FN(140f1c2f0);
    NiAdditionalGeometryData* self /* src: GUESS (medium) */ = this;
    Opaque_140f1c2f0_owned* owned = (Opaque_140f1c2f0_owned*)self->dataBlockPucDataBlock;  // src: GUESS (medium)
    if (owned && self->dataBlockOwnData)
        ((void (*)(const char* obj /* src: GUESS (low) */))crt_NiFree)((char*)owned);
    self->dataBlockPucDataBlock = 0;
    self->dataBlockDataBlockSize = 0;
    (*(short*)&self->dataBlockBsHeap) = 0;
    self->dataBlockOwnData = 0;
    if (clearRecords) {
        unsigned char count = self->dataStreamCount;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        unsigned char newCount;  // src: GUESS (medium)
        if (count) {
            do {
                newCount = count;
                if (i < count) {
                    char* records = (char*)self->dataStreamEntries;  // src: GUESS (medium)
                    if (records) {
                        // zero each 12-byte record in place (stride 3 dwords)
                        s64 idx3 = 3LL * i;  // src: GUESS (low)
                        *(short*)(records + 4 * idx3 + 1) = 0;
                        *(long long*)(records + 4 * idx3 + 4) = 0;
                        records[4 * idx3 + 3] = 0;
                        newCount = self->dataStreamCount;
                    }
                }
                ++i;
                count = newCount;
            } while (i < newCount);
        }
    }
    return 1;
}

// sub_140f1c390  name: NiAdditionalGeometryData::SetDataStreamCount  // src: FO4_PDB (order: between 140f1bf50 and 140f1d330; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 265, here 279)
// sub_140f1c390: resize 12-byte record array at this+0x18 to a2 entries (copy old, zero new), store count at +0x16
void NiAdditionalGeometryData::SetDataStreamCount(unsigned int newCount /* src: GUESS (high) */) {
    SKD_FN(140f1c390);
    NiAdditionalGeometryData* self /* src: GUESS (medium) */ = this;
    void* oldRecords = self->dataStreamEntries;  // src: GUESS (medium)
    u64 remaining = newCount;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (medium)
    unsigned long long lo = _umul128(12, newCount, &hi);  // src: GUESS (medium)
    u64 allocSize = hi ? ~0ULL : lo;  // src: GUESS (high)
    // one-time init of the allocator global before first use
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* newRecords = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    char* records = newRecords;  // src: GUESS (medium)
    if (newRecords) {
        if (newCount) {
            // initialise each 12-byte record: zero fields, type tag 2
            Struct_140f1c390_cursor* cursor = (Struct_140f1c390_cursor*)(newRecords + 2);  // src: GUESS (medium)
            do {
                *(unsigned short*)((char*)cursor - 1) = 0;
                ((char*)cursor)[1] = 0;
                *(unsigned long long*)cursor->unk02 = 0;
                ((char*)cursor)[-2] = 2;
                ++cursor;
                --remaining;
            } while (remaining);
        }
    } else {
        records = nullptr;
    }
    self->dataStreamEntries = records;
    if (oldRecords) {
        // copy existing entries (count stored at +0x16) into the new array, then free the old one
        memcpy(records, oldRecords, 12 * (unsigned long long)(unsigned char)self->dataStreamCount);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldRecords, false);
    }
    self->dataStreamCount = newCount;
}

// sub_140f1d3c0  name: NiAdditionalGeometryData::Create  // src: GUESS (confidence: high) (tagged allocation scope wraps `new` of a geometry-data object whose constructor initializes its fiel)
// sub_140f1d3c0: NiAdditionalGeometryData::Create (alloc 0x38, tag 0x3D)
// static
void* NiAdditionalGeometryData::Create() {
    SKD_FN(140f1d3c0);
    TagScope scope(0x3D);  // allocation tag held for the duration of the new
    return new NiAdditionalGeometryData_140f1d3c0();
}
