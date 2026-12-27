// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <string.h>
#include <windows.h>
#include "stream_small_array_alloc.h"
#include "skd_ints.h"
#include "types/hkReferencedObject.h"
#include "types/BSStream.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ee48e0_Data_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ee48e0_Data_arr {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
};
static_assert(sizeof(Struct_140ee48e0_Data_arr) == 0x10, "Struct_140ee48e0_Data_arr layout");
}

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_Release(long long* s);  // 140eb1100
extern "C" long long* BSFixedString_assign_b11e0(long long* self, long long* other);  // 140eb11e0
extern "C" long long* BSFixedString_MoveAssign(long long* a, long long* b);  // 140eb1250
typedef int (*ReadFn)(char*, unsigned*, unsigned, long long*, int);
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char DAT_141a46738[];
typedef int (*StreamReadFn)(void*, void*, int, void*, int);
extern "C" void* crt_NiMalloc(long long size);  // 140eac790
namespace {
union Info {
    int n;
    void* p;
};
struct FixedStr {
    Info v;
    FixedStr() {}
    ~FixedStr() { ((void* (*)(void* fixedStr))BSFixedString_Release)(&v); }
};
}
extern "C" char vtbl_1417ff7a0[];
extern "C" char vtbl_1417e1408[];
extern "C" void BSTArrayBase_SetAllocSize(void*, void*, unsigned, unsigned, int);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
namespace {
__forceinline void** Data(Struct_140ee48e0_Data_arr* arr /* src: GUESS (low) small-array header pointer */) {
    return (*(int*)arr < 0) ? (void**)&arr->unk08 : arr->unk08;
}
struct Obj {
    void** vt;
};
typedef unsigned* (*GetGroup)(Obj*);
typedef unsigned (*GetSize)(Obj*);
}
// Opaque_140edcbf0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140edcbf0_dst;
struct Stream_140edcbf0 {
    void** vt;
    unsigned pos;
    unsigned pad;
    unsigned (*read)(Stream_140edcbf0*, void*, unsigned, unsigned*, unsigned);
};
struct hkReferencedObject;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* hkConstraintCinfo_CreateOfType(int a1);
// 1410cf960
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

struct Stream_1410cf600 {
    void* pad0;
    int pos;
    int padC;
    int (*read)(Stream_1410cf600*, void*, int, int*, int);
};

struct Loader {
    struct Vtbl {
        void (*dtor)(Loader*, unsigned int);
        void* pad8;
        void (*load)(Loader*, void*);
    };
    Vtbl* vtbl;
    hkReferencedObject* obj;
};
}
namespace {
// Struct_140ee7e50_Data_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ee7e50_Data_arr {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
};
static_assert(sizeof(Struct_140ee7e50_Data_arr) == 0x10, "Struct_140ee7e50_Data_arr layout");
}
// Opaque_140ee7e50_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee7e50_mem;
namespace {
// Struct_140ee7e50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee7e50_obj {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ee7e50_obj) == 0x20, "Struct_140ee7e50_obj layout");
}
extern "C" long long NiObjectGroup_ctor(void*, unsigned int);
// 140f06b70
namespace {
__forceinline void** Data_140ee7e50(Struct_140ee7e50_Data_arr* arr /* src: GUESS (medium) */) {
    return (*(int*)arr < 0) ? (void**)&arr->unk08 : arr->unk08;
}
}

// sub_140ee48e0  name: NiStream::SaveCString  // src: FO4_PDB (NiStream::SaveCString, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.806), agrees with candidate rank 1)
int NiStream::SaveCString(const char* str /* src: GUESS (medium) */) {
    SKD_FN(140ee48e0);
    u64 len;  // src: GUESS (medium)
    unsigned lenPrefix;  // src: GUESS (medium)
    int elemSize;  // src: GUESS (low)
    int written;  // src: GUESS (medium)
    if (str) {
        len = ~0ull;
        do ++len;
        while (str[len]);
    } else {
        len = 0;
    }
    NiBinaryStream* oStr = this->oStr;
    lenPrefix = len;
    elemSize = 4;
    // write callback lives at stream+0x18 (_writeFn), not in the vtable
    written = ((int (*)(void*, void*, unsigned, int*, int))oStr->_writeFn)(oStr, &lenPrefix, 4, &elemSize, 1);
    *(int*)&oStr->_absoluteCurrentPos += written;
    if (lenPrefix) {
        NiBinaryStream* bodyStream = this->oStr;  // src: GUESS (medium)
        elemSize = 1;
        written = ((int (*)(void*, const char*, unsigned, int*, int))bodyStream->_writeFn)(bodyStream, str, lenPrefix, &elemSize, 1);
        *(int*)&bodyStream->_absoluteCurrentPos += written;
    }
    return written;  // src: GUESS (low)
}

// sub_140ee4990  name: NiStream::LoadFixedString  // src: FO4_PDB (order: between 140ee48e0 and 140ee4a50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 148, here 172)
// sub_140ee4990: NiStream link-id read: reads a u32 id via stream->vfn[2](stream,&id,4,&sz,1) (bytes-read added to stream+8);
// id == -1 -> assign null string, else assign string table entry [id] (table at this+0x280, 8-byte entries) into *out
long long* NiStream::LoadFixedString(long long* out /* src: GUESS (medium) */) {
    SKD_FN(140ee4990);
    NiBinaryStream* stream = this->iStr;  // src: GUESS (low)
    long long readSize;  // src: GUESS (medium)
    unsigned linkId;  // src: GUESS (high)
    *(unsigned*)&readSize = 4;
    *(int*)&stream->_absoluteCurrentPos += ((ReadFn)stream->_readFn)((char*)stream, &linkId, 4, &readSize, 1);
    if (linkId != 0xFFFFFFFFu) {
        return BSFixedString_assign_b11e0(out, (long long*)(&((unsigned long long*)this->fixedStrings.data)[linkId]));
    }
    // -1 means no string: build a null BSFixedString in the temp slot
    long long* tempStr = (long long*)BSFixedString_ctor_b0f90((char**)&readSize, 0);  // src: GUESS (medium)
    BSFixedString_MoveAssign(out, tempStr);
    return BSFixedString_Release(&readSize);
}

// sub_140ee4a50  name: NiStream::SaveFixedString  // src: FO4_PDB (NiStream::SaveFixedString, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.795), agrees with candidate rank 1)
// Table lookup (or sub_140eb1270 short-circuit) then indirect call via obj+0x18, accumulating result into obj+8.
long long NiStream::SaveFixedString(long long* keyPtr /* src: GUESS (low) */) {
    SKD_FN(140ee4a50);
    int* idPtr;  // src: GUESS (medium)
    int idSize;  // src: GUESS (medium)
    int idResult;  // src: GUESS (medium)
    long long written;  // src: GUESS (medium)
    NiBinaryStream* out;  // src: GUESS (medium)
    if (BSFixedString_IsEmpty((char*)keyPtr)) {
        idPtr = (int*)Table_NiStream_SaveFixedString;
    } else {
        unsigned count = 0;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        long long key = *keyPtr;  // src: GUESS (medium)
        if (key && (count = this->fixedStrings.freeIdx) != 0) {
            long long* table = (long long*)this->fixedStrings.data;  // src: GUESS (medium)
            for (;;) {
                if (key == table[idx]) break;
                idx++;
                // Not found: store -1 as the id.
                if (idx >= count) {
                    idx = 0xFFFFFFFF;
                    break;
                }
            }
        } else {
            idx = 0xFFFFFFFF;
        }
        idResult = idx;
        idPtr = &idResult;
    }
    out = this->oStr;
    idSize = 4;
    // Indirect write through the output stream's vtable slot at +0x18.
    written = (((long long (*)(void*, int*, int, int*, int))out->_writeFn))(out, idPtr, 4, &idSize, 1);
    *(int*)&out->_absoluteCurrentPos += (int)written;
    return written;  // src: GUESS (low)
}

// sub_140ee4af0  name: NiStream::LoadCStringAsFixedString  // src: FO4_PDB (order: between 140ee4a50 and 140ee4c80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 327, here 393)
// sub_140ee4af0: NiStream-style read of a length-prefixed string (i32 len, then len bytes, no NUL stored)
// from the binary stream object at a1+0x298 (vt+0x10 = Read(buf, bytes, &elemSizeInfo, count)); the result is
// built into a NiFixedString temp and assigned to *a2. Lengths >= 0x400 use a heap buffer, len <= 0 gives "".
void NiStream::LoadCStringAsFixedString(void* fixedStrOut /* src: GUESS (medium) */) {
    SKD_FN(140ee4af0);
    // stream vtable slot +0x10 is Read(); the byte counter at +8 is updated by its result
    const auto read = [this](void* to, int size, int itemSize) {
        NiBinaryStream* const stream = this->iStr;
        *(int*)&stream->_absoluteCurrentPos += (((StreamReadFn)stream->_readFn))(stream, to, size, &itemSize, 1);
    };
    const auto assign = [fixedStrOut](const char* text) {
        FixedStr string;
        ((void* (*)(void* dst, void* src))BSFixedString_MoveAssign)(fixedStrOut, BSFixedString_ctor_b0f90((char**)&string.v, text));
    };
    int len;
    read(&len, 4, 4);
    if (len >= 0x400) {
        char* const heapBuf = (char*)crt_NiMalloc(len + 1);
        read(heapBuf, len, 1);
        heapBuf[len] = 0;
        assign(heapBuf);
        crt_NiFree(heapBuf);
    } else if (len > 0) {
        char smallBuf[0x420];
        read(smallBuf, len, 1);
        smallBuf[len] = 0;
        assign(smallBuf);
    } else {
        assign(nullptr);
    }
}

// sub_140ee8110  name: NiStream::UpdateObjectGroups  // src: FO4_PDB (?UpdateObjectGroups@NiStream@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 9.6)
// sub_140ee8110 -- NiStream save: build the group table (small array at self+0xd0, count at +0xf8) from the
// object table (self+0x220 data, +0x22c count). Slot 0 is a null sentinel; each object's group record
// (vtable +0x110) is appended once and its counter zeroed; a second pass then adds each object's
// size (vtable +0x108) into its group record.
void NiStream::UpdateObjectGroups() {
    SKD_FN(140ee8110);
    char* groupTable = (char*)&this->groups;  // src: GUESS (medium) groups small array at +0xd0
    unsigned* groupCount = &this->objectGroups.size;  // src: GUESS (medium) count at +0xf8
    if (Data((Struct_140ee48e0_Data_arr*)groupTable)) *groupCount = 0;
    Functor f;  // src: GUESS (medium) functor passed to the array helpers
    f.vtbl = vtbl_1417ff7a0;
    f.arr = groupTable;
    TC(BSTArrayBase_SetAllocSize(groupCount, &f, *(unsigned*)groupTable & 0x7fffffffu, 1, 8));
    f.vtbl = vtbl_1417ff7a0;
    f.arr = groupTable;
    unsigned idx;  // src: GUESS (medium) slot index returned by ReserveSlot
    TC(idx = BSTArrayBase_AddUninitialized(groupCount, &f, *(unsigned*)groupTable & 0x7fffffffu, 8));
    Data((Struct_140ee48e0_Data_arr*)groupTable)[idx] = 0;
    unsigned objCount = this->objects.freeIdx;  // src: GUESS (medium) object count
    if (objCount) {
        unsigned i = 0;  // src: GUESS (medium) loop index over objects
        do {
            Obj* obj = ((Obj*)this->objects.data[i]);  // src: GUESS (medium) current object
            if (obj) {
                unsigned* group = (unsigned int*)((NiObject*)obj)->GetGroup();  // src: GUESS (medium) group record
                if (group) {
                    unsigned j = 0;  // src: GUESS (medium) scan index into group table
                    unsigned c = *groupCount;  // src: GUESS (medium) group count snapshot
                    if (c) {
                        while (true) {
                            if (group == (unsigned*)Data((Struct_140ee48e0_Data_arr*)groupTable)[j]) break;
                            if (++j >= c) goto add;
                        }
                        if (j) goto next;
                    }
                add:
                    f.vtbl = vtbl_1417ff7a0;
                    f.arr = groupTable;
                    TC(idx = BSTArrayBase_AddUninitialized(groupCount, &f, *(unsigned*)groupTable & 0x7fffffffu, 8));
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xffffffffu) Data((Struct_140ee48e0_Data_arr*)groupTable)[idx] = group;
                    *group = 0;
                }
            }
        next:
            ++i;
            objCount = this->objects.freeIdx;
        } while (i < objCount);
        if (objCount) {
            unsigned k = 0;  // src: GUESS (medium) loop index for size pass
            do {
                Obj* obj = ((Obj*)this->objects.data[k]);  // src: GUESS (medium) current object
                if (obj) {
                    unsigned* group = (unsigned int*)((NiObject*)obj)->GetGroup();  // src: GUESS (medium) group record
                    if (group) {
                        unsigned old = *group;  // src: GUESS (medium) running total before adding size
                        *group = old + ((GetSize)(*(const NiObject_vtbl**)obj)->GetBlockAllocationSize)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
                ++k;
            } while (k < this->objects.freeIdx);
        }
    }
}

// sub_140ee86b0  name: NiStream::ReadBytes  // src: GUESS (confidence: medium) (reads n raw bytes via the input stream at self+0x298 and accumulates the position; called from LoadH)
// sub_140ee86b0 -- NiStream: read `n` raw bytes into dst through the input stream (self+0x298),
// accumulating the byte position (stream +8) from the reader's return value.
void NiStream::ReadBytes(void* dst /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */) {
    SKD_FN(140ee86b0);
    NiBinaryStream* s = this->iStr;  // src: GUESS (medium) input stream at NiStream::iStr
    unsigned comp = 1;  // src: GUESS (low) flag passed by pointer to the reader
    s->_absoluteCurrentPos += ((IOFn)s->_readFn)((Stream*)s, dst, n, &comp, 1);
}

// sub_140edcbf0  name: NiStream::ReadUInt32  // src: GUESS (confidence: medium) (fixed 4-byte read from iStr into dst, advances position, called from NiStream::LoadHeader)
// sub_140edcbf0 -- read one 32-bit value from the owner's input stream (+0x298) into dst:
// stream->vt[+0x10](stream, dst, 4, &completed=4, 1), then advance the stream position (+8) by the result.
unsigned NiStream::ReadUInt32(void* dst__p) {
    SKD_FN(140edcbf0);
    Opaque_140edcbf0_dst* dst /* src: GUESS (high) */ = (Opaque_140edcbf0_dst*)dst__p;
    Stream_140edcbf0* stream = (Stream_140edcbf0*)this->iStr;  // src: GUESS (medium) input stream at +0x298
    unsigned completed = 4;  // src: GUESS (medium) in/out byte count passed to read
    unsigned bytesRead = stream->read(stream, dst, 4, &completed, 1);  // src: GUESS (medium) read result
    stream->pos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_1410cf600  name: NiStream::ReadHavokObject  // src: GUESS (confidence: medium) (reads 4-byte type ID from iStr, creates loader via sub_1410cf960, loads, AddReference on result)
// Reads a 4-byte type ID from the stream at self+0x298, instantiates a loader via sub_1410cf960, deserializes and retains the resulting hkReferencedObject.
hkReferencedObject* NiStream::ReadHavokObject() {
    SKD_FN(1410cf600);
    BSStream* a1 = (BSStream*)this;
    NiStream* const self_ = a1;
    TagScope scope(0x32);
    hkReferencedObject* result = nullptr;
    NiBinaryStream* stream = self_->iStr;
    int size = 4;
    int id;
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(Stream_1410cf600*, void*, int, int*, int))stream->_readFn)((Stream_1410cf600*)stream, &id, 4, &size, 1);
    Loader* loader = (Loader*)hkConstraintCinfo_CreateOfType(id);
    if (loader) {
        loader->vtbl->load(loader, a1);
        result = loader->obj;
        result->AddReference();
        loader->vtbl->dtor(loader, 1);
    }
    return result;
}

// sub_140ee7e50  name: NiStream::LoadObjectGroups  // src: LE_MAP (?LoadObjectGroups@NiStream@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee7e50 -- NiStream load: read the group-table count, then build the group table (small array at
// self+0xd0, count at +0xf8): slot 0 is a null sentinel and each further entry is a new 0x20-byte group
// object constructed (sub_140f06b70) from a u32 read off the input stream.
void NiStream::LoadObjectGroups() {
    SKD_FN(140ee7e50);
    NiBinaryStream* s = this->iStr;  // src: GUESS (medium) -- input stream wrapper
    unsigned total;  // src: GUESS (medium) -- group count read from stream
    int comp = 4;  // src: GUESS (low) -- byte count passed to read
    s->_absoluteCurrentPos += ((IOFn)s->_readFn)((Stream*)s, &total, 4, (unsigned*)&comp, 1);
    ++total;
    char* arr = (char*)&this->groups;  // group small array (+0xD0)
    Functor f;  // src: GUESS (medium) -- allocator functor for the array
    f.vtbl = vtbl_1417ff7a0;
    f.arr = arr;
    TC(((unsigned char (*)(void*, void*, unsigned int, unsigned int, int))BSTArrayBase_SetAllocSize)(arr + 0x28, &f, *(unsigned*)arr & 0x7fffffffu, total, 8));
    f.vtbl = vtbl_1417ff7a0;
    f.arr = arr;
    unsigned idx;  // src: GUESS (medium) -- slot index returned by append
    TC(idx = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(arr + 0x28, &f, *(unsigned*)arr & 0x7fffffffu, 8));
    Data_140ee7e50((Struct_140ee7e50_Data_arr*)arr)[idx] = 0;  // slot 0 is the null sentinel
    for (unsigned i = 1; i < total; ++i) {  // src: GUESS (high) -- loop over group entries
        NiBinaryStream* in = this->iStr;  // src: GUESS (medium) -- input stream wrapper
        unsigned v;  // src: GUESS (medium) -- u32 read for group object
        comp = 4;
        in->_absoluteCurrentPos += ((IOFn)in->_readFn)((Stream*)in, &v, 4, (unsigned*)&comp, 1);
        Opaque_140ee7e50_mem* mem = (Opaque_140ee7e50_mem*)MMAlloc(0x20);  // src: GUESS (medium) -- 0x20-byte group object
        Struct_140ee7e50_obj* obj = (Struct_140ee7e50_obj*)(mem ? NiObjectGroup_ctor(mem, v) : 0);
        f.vtbl = vtbl_1417ff7a0;
        f.arr = arr;
        TC(idx = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(arr + 0x28, &f, *(unsigned*)arr & 0x7fffffffu, 8));
        f.vtbl = vtbl_1417e1408;
        if (idx != 0xffffffffu) Data_140ee7e50((Struct_140ee7e50_Data_arr*)arr)[idx] = obj;
    }
}

// sub_140ee9550  name: NiStream::~NiStream  // src: COMMONLIB (vtable slot 0x0: virtual ~NiStream())
// sub_140ee9550 -- NiStream scalar deleting destructor (object size 0x620).
NiStream* NiStream::Destruct_140ee9550(unsigned int flags) {
    SKD_FN(140ee9550);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x620);
    return this;
}
