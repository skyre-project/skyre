// BSBoneLODExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneLODExtraData.h
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/BSBoneLODExtraData.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"
#include "types/_nested.h"

namespace {
// Struct_140fff490_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff490_elem {
    int level;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff490_elem) == 0x10, "Struct_140fff490_elem layout");
}

namespace {
// Struct_140fff640_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff640_record {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff640_record) == 0x10, "Struct_140fff640_record layout");
}

namespace {
// Struct_140fff490_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fff490_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fff490_arr) == 0x18, "Struct_140fff490_arr layout");
}
extern "C" void sub_140fffef0(void* arr, unsigned want, unsigned n) throw(...);
extern "C" void BSTArray_BSBoneLODTuple_BSTArrayHeapAllocator_ConstructItems(void* arr, unsigned idx, unsigned n) throw(...);  // 140fffea0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize) throw(...);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz) throw(...);  // 140ce0d50
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other) throw(...);  // 140eb11e0
extern "C" char DAT_141b58020[];
extern "C" char DAT_141a72468[];
extern "C" void sub_140fffdb0(void* self);
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141a72468[];
extern "C" char DAT_14332fe80[];
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*);  // 140ef9a70
extern "C" void NiExtraData_dtor_f9b00(NiExtraData*);  // 140ef9b00
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);  // 140ef9b50
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFurnitureMarkerNode_dtor_f14a0(void*);  // 140ff14a0
// 1415a743c
namespace {
struct ExtraBase {
    void* vt;
    char base[0x10];
    __forceinline ExtraBase() { NiExtraData_ctor_f9a70((NiExtraData*)this); }
    __forceinline ~ExtraBase() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};
struct Mid : ExtraBase {
    __forceinline Mid() { vt = vtbl_141a72468; }
};
struct ArrA {
    char d[0x10];
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};
struct CountB {
    unsigned d[2];
    __forceinline CountB() { BSTArrayBase_ctor(this); }
};
struct Pair : ArrA {
    CountB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { BSFurnitureMarkerNode_dtor_f14a0(this); }
};
struct Obj : Mid {
    Pair markers;
    static void* operator new(unsigned long long n /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p /* src: GUESS (high) */, unsigned long long n /* src: GUESS (high) */) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
    Obj() { NiExtraData_SetName((NiExtraData*)this, g_strBSBoneLOD); }
};
}
// Sorted-insert (key,value) into 16-byte entry array at a1+0x18, handle copied into guard and released on exit.
namespace {
// Struct_140fff970_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff970_entry {
    unsigned int keyVal;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char boneName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff970_entry) == 0x10, "Struct_140fff970_entry layout");
}
namespace {
}
namespace {
// Struct_140fff970_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff970_entries {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fff970_entries) == 0x18, "Struct_140fff970_entries layout");
}
// Opaque_140fff970_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fff970_src;
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];
namespace {
struct HandleGuard {
    void* h;  // src: GUESS (medium) (refcounted handle copied from src)
    HandleGuard(void* const* src) { BSFixedString_ctor_b1040(&h, (void*)src); }
    ~HandleGuard() { ((void (*)(void*))BSFixedString_Release)(&h); }
};
struct SearchFunctor {
    void* vt;  // src: GUESS (medium) (vtable pointer for the search helper)
    char* self;  // src: GUESS (medium) (entry block passed to the helper)
};
}
struct NiCloningProcess;
namespace {
// Struct_140fff310_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff310_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff310_slot) == 0x10, "Struct_140fff310_slot layout");
}
namespace {
// Struct_140fff310_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fff310_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140fff310_unk18_el) == 0x10, "Struct_140fff310_unk18_el layout");
}
namespace {
// Struct_140fff310_dstSet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fff310_dstSet {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fff310_dstSet) == 0x20, "Struct_140fff310_dstSet layout");
}
namespace {
// Struct_140fff310_dstArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff310_dstArr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fff310_dstArr) == 0x18, "Struct_140fff310_dstArr layout");
}
namespace {
// Struct_140fff310_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fff310_self {
    unsigned char _pad_0[0x18];
    Struct_140fff310_unk18_el* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140fff310_self) == 0x30, "Struct_140fff310_self layout");
}
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {
struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) { BSFixedString_ctor_b1040(&data, (void*)src); }
    __forceinline FixedStr(const FixedStr& o) { BSFixedString_ctor_b1040(&data, (void*)&o.data); }
    __forceinline ~FixedStr() { ((void (*)(void* str))BSFixedString_Release)(&data); }
};

struct Entry {
    unsigned int key;
    unsigned int pad;
    FixedStr str;
    __forceinline Entry(const Entry& o) : key(o.key), str(o.str) {}
    __forceinline ~Entry() {}
};

struct AllocBase {
    void* vt;
    __forceinline AllocBase() {}
    __forceinline ~AllocBase() { vt = vtbl_1417e1408; }
};

struct HeapAlloc : AllocBase {
    void* arr;
    __forceinline HeapAlloc(void* a) {
        vt = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~HeapAlloc() {}
};
}
namespace {
// Struct_140fffb50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fffb50_data_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140fffb50_data_el) == 0x10, "Struct_140fffb50_data_el layout");
}
// Opaque_140fffb50_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fffb50_unused;

namespace {
// reads one 4-byte value and counts the bytes on the stream
inline void ReadWord_fff490(NiBinaryStream* binStream, void* value) {
    int readSize = 4;
    int bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, value, 4, &readSize, 1);
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
}
// the LOD table as an array of 0x10-byte entries: grows or shrinks it to the given size
inline void Resize_fff490(Struct_140fff490_arr* arr, unsigned count) {
    bool resized = true;
    if (count == arr->count) {
        resized = true;
    } else if (count > arr->capacity) {
        resized = arr->capacity == 0 ? BSTArrayHeapAllocator_Allocate((void**)arr, count, 0x10)
                                  : BSTArrayHeapAllocator_Reallocate((void**)arr, count, arr->count, 0, 0, 0x10);
        if (resized)
            BSTArray_BSBoneLODTuple_BSTArrayHeapAllocator_ConstructItems(arr, arr->count, count - arr->count);
    } else if (count < arr->count) {
        sub_140fffef0(arr, count, arr->count - count);
    } else {
        BSTArray_BSBoneLODTuple_BSTArrayHeapAllocator_ConstructItems(arr, arr->count, count - arr->count);
    }
    if (resized)
        arr->count = count;
}
// one bone's level and name
struct BoneEntry_fff490 {
    int level;
    const char* name;
    BoneEntry_fff490(int a_level, const char* a_name) : level(a_level) { BSFixedString_ctor_b0f90((char**)&name, a_name); }
    ~BoneEntry_fff490() { BSFixedString_Release((clib::BSFixedString*)&name); }
};
}

// sub_140fff490  name: BSBoneLODExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// Reads a count from a2's stream, resizes array at a1+0x18, and fills each element from a2.
// body: MUDCRAB (skyrim/graphics/BSBoneLODExtraData_fff490.cpp)
void BSBoneLODExtraData::LoadBinary(NiStream* stream /* src: GUESS (high) */) throw(...) {
    SKD_FN(140fff490);
    // Base class loads first, then this class's own array.
    this->NiExtraData::LoadBinary(stream);
    unsigned count;  // src: GUESS (medium)
    ReadWord_fff490(stream->iStr, &count);
    if (count) {
        Struct_140fff490_arr* arr = (Struct_140fff490_arr*)&this->boneLODA;  // src: GUESS (medium)
        Resize_fff490(arr, count);
        // Each element: 4-byte int followed by a BSFixedString at +8.
        BoneEntry_fff490 entry(0, str_Empty_19);
        for (unsigned index = 0; index < count; ++index) {
            ReadWord_fff490(stream->iStr, &entry.level);
            stream->LoadFixedString((long long*)&entry.name);
            Struct_140fff490_elem* elem = &((Struct_140fff490_elem*)arr->entries)[(size_t)index];
            elem->level = entry.level;
            BSFixedString_assign_b11e0((char**)&elem->name, (char**)&entry.name);
        }
    }
}

// sub_140fff640  name: BSBoneLODExtraData::SaveBinary  // src: FO4_PDB (BSBoneLODExtraData::SaveBinary, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.768), agrees with candidate rank 1)
// sub_140fff640: serialize count + per-element 16-byte records via stream vfn at +0x18, then sub_140ee4a50 per element
__int64 BSBoneLODExtraData::SaveBinary_140fff640(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fff640);
    unsigned int count;  // src: GUESS (high) - element count, read from this->unk28
    int sizeBytes;  // src: GUESS (medium) - byte length passed to the stream write
    __int64 result;  // src: GUESS (medium) - last write/serialize return value
    unsigned int i;  // src: GUESS (high) - loop index over elements
    NiBinaryStream* binStream;  // src: GUESS (medium) - the stream's binary backend (stream->oStr)
    Struct_140fff640_record* record;  // src: GUESS (medium) - current 16-byte element record

    // base class record first, then this class's count and elements
    this->NiExtraData::SaveBinary(stream);
    binStream = stream->oStr;
    count = this->boneLODA.size;
    sizeBytes = 4;
    result = (((int (*)(void*, unsigned int*, unsigned int, int*, int))binStream->_writeFn))(binStream, &count, 4, &sizeBytes, 1);
    *(int*)&binStream->_absoluteCurrentPos += (int)result;
    for (i = 0; i < count; ++i) {
        binStream = stream->oStr;
        record = (Struct_140fff640_record*)((char*)(*(void**)&this->boneLODA) + ((unsigned __int64)i << 4));
        sizeBytes = 4;
        *(int*)&binStream->_absoluteCurrentPos += (((int (*)(void*, char*, unsigned int, int*, int))binStream->_writeFn))(binStream, (char*)record, 4, &sizeBytes, 1);
        result = stream->SaveFixedString((long long*)&record->name);
    }
    return result;
}

// sub_140fff850  name: BSBoneLODExtraData::~BSBoneLODExtraData  // src: FO4_PDB (order: between 140fff640 and 140fffe50; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 41)
BSBoneLODExtraData* BSBoneLODExtraData::Destruct() {
    SKD_FN(140fff850);
    (*(const BSBoneLODExtraData_vtbl**)this) = (const BSBoneLODExtraData_vtbl*)BSBoneLODExtraData_vftable;
    // unk18 sub-object is initialised by its own helper before the base init
    sub_140fffdb0(&this->boneLODA);
    this->Destruct_140ef9b00();
    return this;
}

// sub_140fffe50  name: BSBoneLODExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSBoneLODExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBoneLODExtraData)
// BSBoneLODExtraData scalar deleting dtor: vptr store, member/base dtors, optional free(size 0x30).
BSBoneLODExtraData* BSBoneLODExtraData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fffe50);
    // slot 0 is the vtable pointer; the vtbl is kept as a raw address here
    ((void**)this)[0] = BSBoneLODExtraData_vftable;
    sub_140fffdb0(&this->boneLODA);
    this->Destruct_140ef9b00();
    // bit 0 of the flags requests freeing the 0x30-byte object
    if (deleteFlags & 1)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 0x30);
    return this;
}

// sub_140fff720  name: BSBoneLODExtraData::CreateObject  // src: FO4_PDB (order: between 140fff640 and 140fff7e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 203, here 179)
// sub_140fff720: cloned from sub_140ff12e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fff720 - NiStream creator for BSFurnitureMarkerNode: allocate 0x30 bytes from the
// game MemoryManager, run the NiExtraData base ctor, install the vtable, construct the
// marker array (+0x18) and its trailing count (+0x28), assign the "FRN" name; then (also when
// the allocation failed, as in retail) assign the default extra-data name.
// static
void* BSBoneLODExtraData::CreateObject() {
    SKD_FN(140fff720);
    Obj* o = new Obj;  // src: GUESS (medium)
    NiExtraData_SetName((NiExtraData*)o, g_EmptyFS);
    return o;
}

// sub_140fff970  name: BSBoneLODExtraData::AddBoneLODData  // src: FO4_PDB (?AddBoneLODData@BSBoneLODExtraData@@QEAAXIAEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 5.8)
// Sorted-insert (key,value) into 16-byte entry array at a1+0x18, handle copied into guard and released on exit.
void BSBoneLODExtraData::AddBoneLODData(unsigned int key /* src: GUESS (medium) */, void* src__p) {
    SKD_FN(140fff970);
    BSBoneLODExtraData* self /* src: GUESS (medium) */ = this;
    Opaque_140fff970_src* src /* src: GUESS (medium) */ = (Opaque_140fff970_src*)src__p;
    volatile unsigned int keyVal = key;  // src: GUESS (medium) (volatile copy of key, kept for codegen)
    HandleGuard g((void* const*)src);  // src: GUESS (medium) (guard holding the copied handle)
    Struct_140fff970_entries* entries = (Struct_140fff970_entries*)&self->boneLODA;  // src: GUESS (medium) (sorted entry block at +0x18)
    unsigned int index = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = entries->count;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi < 0)
            goto L12;
        unsigned int probe = keyVal;  // src: GUESS (medium)
        while (index == 0xFFFFFFFF) {
            unsigned int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
            unsigned int* midKey = (unsigned int*)(entries->entries + 0x10 * (size_t)mid);  // src: GUESS (medium)
            if (probe > *midKey) {
                lo = (int)mid + 1;
            } else if (probe >= *midKey) {
                index = lo + ((hi - lo) >> 1);
            } else {
                hi = (int)mid - 1;
            }
            if (lo > hi) {
                if (index != 0xFFFFFFFF)
                    break;
                goto L12;
            }
        }
        goto insert;
    L12:
        index = lo;
        if (index == 0xFFFFFFFF)
            return;
    } else {
        index = 0;
    }
insert: {
    // functor passed to the search helper; carries the vtable and the entry block
    SearchFunctor f;  // src: GUESS (medium) (functor for the helper call)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)entries;
    if (BSTArrayBase_InsertUninitialized(&entries->count, &f, entries->entries,
                                         entries->capacity, index, 16)) {
        Struct_140fff970_entry* entry = (Struct_140fff970_entry*)(entries->entries + 0x10 * (size_t)index);  // src: GUESS (medium)
        entry->keyVal = keyVal;
        BSFixedString_ctor_b1040(&entry->boneName, &g.h);
    }
}
}

// sub_140fffa90  name: BSBoneLODExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, runs ctor and init calls)
// Allocates and constructs a BSBoneLODExtraData (0x30 bytes) via the MemoryManager singleton; returns it or null.
// static
BSBoneLODExtraData* BSBoneLODExtraData::Create() {
    SKD_FN(140fffa90);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSBoneLODExtraData* obj = (BSBoneLODExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    BSBoneLODExtraData* result = obj;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        (*(void**)obj) = BSBoneLODExtraData_vftable;
        BSTArrayHeapAllocator_ctor(&obj->boneLODA);
        BSTArrayBase_ctor(&obj->boneLODA.size);
        NiExtraData_SetName(obj, g_strBSBoneLOD);
    } else {
        result = 0;
    }
    NiExtraData_SetName(result, g_EmptyFS);
    return result;
}

// sub_140fff310  name: BSBoneLODExtraData::MergeSortedKeyStringPairs  // src: GUESS (confidence: low) (binary-searches a sorted uint32 key, BSFixedString array and inserts each source entry into the dest)
// sub_140fff310: sorted-array copy/merge of (uint32, BSFixedString) pairs
void BSBoneLODExtraData::MergeSortedKeyStringPairs(NiExtraData* dstSet /* src: GUESS (medium) */, NiCloningProcess* extra /* src: GUESS (low) */) {
    SKD_FN(140fff310);
    Struct_140fff310_self* self /* src: GUESS (medium) */ = (Struct_140fff310_self*)this;
    NiExtraData_CopyMembers((NiExtraData*)self, dstSet, extra);
    unsigned int i = 0;  // src: GUESS (medium) loop index over source entries
    if (self->entryCount > 0) {
        Struct_140fff310_dstArr* dstArr = (Struct_140fff310_dstArr*)((Struct_140fff310_dstSet*)dstSet)->entries;  // src: GUESS (medium) destination array field
        do {
            Entry* src = (Entry*)(self->entries)[i].unk00;  // src: GUESS (medium)
            Entry tmp1(*src);  // src: GUESS (low) copy of source entry
            Entry tmp2(tmp1);  // src: GUESS (low) copy used for insertion

            unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium) insertion index
            int count = dstArr->count;  // src: GUESS (medium) element count
            if (!count) {
                idx = 0;
            } else {
                int lo = 0;  // src: GUESS (medium) binary search low bound
                int hi = count - 1;  // src: GUESS (medium) binary search high bound
                if (hi >= 0) {
                    unsigned int k = tmp2.key;  // src: GUESS (medium) search key
                    while (idx == 0xFFFFFFFF) {
                        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                        unsigned int* elem = (unsigned int*)(dstArr->entries + 16ULL * (unsigned int)mid);  // src: GUESS (medium)
                        if (k > *elem) {
                            lo = mid + 1;
                        } else if (k < *elem) {
                            hi = mid - 1;
                        } else {
                            idx = mid;
                        }
                        if (lo > hi) {
                            if (idx != 0xFFFFFFFF)
                                goto insert_elem;
                            goto set_lo;
                        }
                    }
                    goto insert_elem;
                }
            set_lo:
                idx = lo;
                if (lo == -1)
                    goto next_iter;
            }
        insert_elem: {
            HeapAlloc functor(((char*)dstArr));  // src: GUESS (low) allocator wrapper for the array
            bool ok = BSTArrayBase_InsertUninitialized(  // src: GUESS (medium) insert result
                &dstArr->count,
                &functor.vt,
                dstArr->entries,
                dstArr->capacity,
                idx,
                0x10);
            if (ok) {
                Struct_140fff310_slot* slot = (Struct_140fff310_slot*)(dstArr->entries + 16ULL * idx);  // src: GUESS (medium) destination slot
                slot->key = tmp2.key;
                BSFixedString_ctor_b1040(&slot->name, &tmp2.str.data);
            }
        }
        next_iter:
            ++i;
        } while (i < self->entryCount);
    }
}
