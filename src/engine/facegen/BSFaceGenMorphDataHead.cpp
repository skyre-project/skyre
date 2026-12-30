// BSFaceGenMorphDataHead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenMorphDataHead.h
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"
#include <string.h>
#include <intrin.h>
#include "types/BSFaceGenMorphDataHead.h"
#include <windows.h>
#include "types/Struct_140ef51b0.h"
#include "types/BSDynamicTriShape.h"
#include "types/Struct_140437020.h"
#include "global_names.h"  // global names

namespace {
// Struct_140437ed0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140437ed0_self_2 {
    unsigned char _pad_0[0x29];
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x9];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk3A[0x8];           // 3A  src: SHAPE (embedded object: address only)
    unsigned char unk42[0x6];           // 42  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140437ed0_self_2) == 0x48, "Struct_140437ed0_self_2 layout");
}

namespace {
// Struct_140437ed0_morphSrc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140437ed0_morphSrc {
    unsigned char _pad_0[0x10];
    unsigned int diffMorphCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned int statMorphCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140437ed0_morphSrc) == 0x2C, "Struct_140437ed0_morphSrc layout");
}

namespace {
// Struct_140437ed0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140437ed0_entry {
    unsigned char _pad_0[0x28];
    int statStoreFlag;                          // 28  src: GUESS (low)
    int diffStoreFlag;                          // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140437ed0_entry) == 0x30, "Struct_140437ed0_entry layout");
}

namespace {
// Struct_140437ed0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSFaceGenMorphDataHead by the code it comes from or goes to, field names from there)
struct Struct_140437ed0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned char dynamicMorphs[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140437ed0_self) == 0x58, "Struct_140437ed0_self layout");
}

namespace {
// Struct_140437ed0_smallArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140437ed0_smallArr {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140437ed0_smallArr) == 0x18, "Struct_140437ed0_smallArr layout");
}

// Opaque_140437ed0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140437ed0_data;
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* CompactingStore_Accessor_ctor_e4800(char* a);  // 140ce4800
extern "C" bool equals_b1300(const char* a, const char** b);  // 140eb1300
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* CompactingStore_Accessor_dtor(void** slot);  // 140ce48c0
struct Struct_140437ed0;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec) throw(...);  // 140ce2900
extern "C" char* FffTriFileDataS_GetDiffMorph(Struct_140437ed0* array, void* unused, unsigned index);  // 1415a4eb0
extern "C" char* FffTriFileDataS_GetStatMorph(Struct_140437ed0* self, void* unused, unsigned idx);  // 1415a5140
extern "C" const char* BSFaceGenKeyframeMultiple_GetExpressionName(unsigned i);  // 14043aca0
extern "C" const char* BSFaceGenKeyframeMultiple_GetModifierName(unsigned i);  // 14043acc0
extern "C" const char* BSFaceGenKeyframeMultiple_GetPhonemeName(unsigned i);  // 14043ace0
extern "C" const char* BSFaceGenKeyframeMultiple_GetCustomName(unsigned i);  // 14043ad00
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1418c0120[];
extern "C" char DAT_1418c03e8[];
extern "C" char DAT_14331c620[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// returns true if the slot was found (and stores the byte when `store`)
inline bool Scan(char* self, const char* entryRec /* src: GUESS (medium) */, int store /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */) {
    for (unsigned i = 0; i < 0x11; ++i) {
        if (equals_b1300(BSFaceGenKeyframeMultiple_GetExpressionName(i), (const char**)entryRec)) {
            if (store) self[0x18 + i] = val;
            return true;
        }
    }
    for (unsigned i = 0; i < 0x11; ++i) {
        if (equals_b1300(BSFaceGenKeyframeMultiple_GetModifierName(i), (const char**)entryRec)) {
            if (store) self[0x29 + i] = val;
            return true;
        }
    }
    for (unsigned i = 0; i < 0x10; ++i) {
        if (equals_b1300(BSFaceGenKeyframeMultiple_GetPhonemeName(i), (const char**)entryRec)) {
            if (store) self[0x3a + i] = val;
            return true;
        }
    }
    for (unsigned i = 0; i < 1; ++i) {
        if (equals_b1300(BSFaceGenKeyframeMultiple_GetCustomName(i), (const char**)entryRec)) {
            if (store) self[0x4a + i] = val;
            return true;
        }
    }
    return false;
}

// appends val to the small unmatched-index array (BSTSmallArray<u8,4>)
inline void PushByte(char* smallArrArg /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */) {
    clib::BSTArray<void>* smallArr = (clib::BSTArray<void>*)smallArrArg;
    void* f[2];
    f[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable;
    f[1] = smallArr;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&smallArr->size, (IAllocatorFunctor*)f, *(unsigned*)smallArr & 0x7FFFFFFFu, 1u);
    char* data = (*(int*)smallArr >= 0) ? *(char**)&smallArr->capacity : (char*)&smallArr->capacity;  // src: GUESS (medium)
    data[idx] = val;
}
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct BSDynamicTriShape;
struct BSFaceGenMorphDataHead;
extern "C" long long* BSFaceGenMorphDataHead_GetDynamicMorph(BSFaceGenMorphDataHead*, void*, void*);  // 140438730
extern "C" void BSFaceGenMorph_Apply(void*, BSDynamicTriShape*, float);  // 140436ff0
extern "C" void BSFaceGenMorph_ApplyToBase(void*, BSDynamicTriShape*, float);  // 140437020
// 140437020
namespace {
struct Tmp {
    char d[0x28];
    Tmp() { ((char* (*)(void*))CompactingStore_Accessor_ctor_e4800)(this); }
    ~Tmp() { ((void* (*)(void*))CompactingStore_Accessor_dtor)(this); }
};
}
// 140ce48c0
namespace {
struct Tmp_140438550 {
    char d[32];
    Tmp_140438550() { ((char* (*)(void* a))CompactingStore_Accessor_ctor_e4800)(d); }
    ~Tmp_140438550() { ((void* (*)(void* slot))CompactingStore_Accessor_dtor)(d); }
};
}

// sub_140437ed0  name: BSFaceGenMorphDataHead::BSFaceGenMorphDataHead  // src: LE_MAP (??0BSFaceGenMorphDataHead@@QAE@ABUFffTriFileDataS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140437ed0: BSFaceGenMorphDataHead::BSFaceGenMorphDataHead(this, a2) -- builds the per-slot index tables from a2.
// this: +0 vtbl (NiRefObject base then vtbl_1418c0120), +8 refcount, +0x10 = a2, +0x18[0x11] / +0x29[0x11] / +0x3a[0x10] / +0x4a[1]
// = byte index (0xff = none) of the entry whose name matches the fixed name tables (sub_14043aca0/acc0/ace0/ad00),
// +0x50 = BSTSmallArray<u8,4> {cap|0x80000000 inline flag +0, data +8, size +0x10 (this+0x60)} of unmatched entries.
// Pass 1: a2->+0x10 entries (stride 0x38, via sub_1415a4eb0), index = i.  Pass 2: a2->+0x28 entries (stride 0x30, sub_1415a5140),
// index = i - 0x50 (byte); pass 2 first clears the small array if it is non-empty.  Allocation tag 0x54 while running.
BSFaceGenMorphDataHead* BSFaceGenMorphDataHead::Construct(char* morphSrc /* src: GUESS (medium) */) {
    SKD_FN(140437ed0);
    Struct_140437ed0_self* self = (Struct_140437ed0_self*)this;
    self->vtbl = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
    *(char**)&this->tri = morphSrc;
    self->vtbl = BSFaceGenMorphDataHead_vftable;
    Struct_140437ed0_smallArr* smallArr = (Struct_140437ed0_smallArr*)&self->dynamicMorphs;  // src: GUESS (medium) unmatched-index list
    smallArr->capacityFlags = 0x80000000u;
    BSTArrayBase_ctor((char*)&smallArr->count);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) restored at end
    core1_tlsAllocTag = 0x54;
    this->morphMapping = -1;
    this->unk20 = -1;
    this->unk28 = 0xff;
    *(long long*)((Struct_140437ed0_self_2*)self)->unk29 = -1;
    *(long long*)((Struct_140437ed0_self_2*)self)->unk31 = -1;
    this->unk39 = 0xff;
    *(long long*)((Struct_140437ed0_self_2*)self)->unk3A = -1;
    *(long long*)((Struct_140437ed0_self_2*)self)->unk42 = -1;
    this->unk4A = 0xff;

    unsigned count1 = ((Struct_140437ed0_morphSrc*)morphSrc)->diffMorphCount;  // src: GUESS (medium) pass 1 entry count
    if (count1 > 0xb0) count1 = 0xb0;
    for (unsigned i = 0; i < count1; ++i) {
        char nameBuf[16];  // src: GUESS (low) temp string
        CompactingStore_Accessor_ctor_e4800(nameBuf);
        Struct_140437ed0_entry* entry = (Struct_140437ed0_entry*)FffTriFileDataS_GetDiffMorph((Struct_140437ed0*)morphSrc, nameBuf, i);  // src: GUESS (medium)
        int storeFlag = entry->diffStoreFlag;  // src: GUESS (low) nonzero = slot is wanted
        if (!Scan((char*)self, (char*)entry, storeFlag, i)) {
            if (storeFlag)
                PushByte((char*)smallArr, i);
        }
        CompactingStore_Accessor_dtor((void**)nameBuf);
    }

    unsigned count2 = ((Struct_140437ed0_morphSrc*)morphSrc)->statMorphCount;  // src: GUESS (medium) pass 2 entry count
    if (count2 > 0x4f) count2 = 0x4f;
    for (unsigned i = 0; i < count2; ++i) {
        char nameBuf[16];  // src: GUESS (low) temp string
        CompactingStore_Accessor_ctor_e4800(nameBuf);
        Struct_140437ed0_entry* entry = (Struct_140437ed0_entry*)FffTriFileDataS_GetStatMorph((Struct_140437ed0*)morphSrc, nameBuf, i);  // src: GUESS (medium)
        int storeFlag = entry->statStoreFlag;  // src: GUESS (low) nonzero = slot is wanted
        unsigned char slotByte = i - 0x50;  // src: GUESS (medium) index offset by 0x50
        if (!Scan((char*)self, (char*)entry, storeFlag, slotByte)) {
            if (storeFlag) {
                if ((int)this->dynamicMorphs.size != 0) {
                    Opaque_140437ed0_data* data = (Opaque_140437ed0_data*)(((int)smallArr->capacityFlags >= 0) ? smallArr->entries : (char*)&smallArr->entries);  // src: GUESS (medium)
                    if (data) {
                        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)smallArr);
                        this->dynamicMorphs.size = 0;
                    }
                }
                PushByte((char*)smallArr, slotByte);
            }
        }
        CompactingStore_Accessor_dtor((void**)nameBuf);
    }
    core1_tlsAllocTag = savedTag;
    return (BSFaceGenMorphDataHead*)self;
}

// sub_1404382f0  name: BSFaceGenMorphDataHead::~BSFaceGenMorphDataHead  // src: LE_MAP (??1BSFaceGenMorphDataHead@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSFaceGenMorphDataHead::Destruct() {
    SKD_FN(1404382f0);
    try {
        *(void**)this = BSFaceGenMorphDataHead_vftable;
        char* child = (char*)&this->dynamicMorphs.capacity;  // src: GUESS (medium) pointer at +0x58, used if +0x50 is non-negative
        if (*(int*)&this->dynamicMorphs.data >= 0)
            child = *(char**)&this->dynamicMorphs.capacity;
        char* baseObj;  // src: GUESS (medium) NiRefObject base subobject at +0x60
        if (child) {
            // release the owned child buffer (ReleaseOwnedBuffer), then clear its count slot
            BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->dynamicMorphs);
            baseObj = (char*)&this->dynamicMorphs.size;
            this->dynamicMorphs.size = 0;
        } else {
            baseObj = (char*)&this->dynamicMorphs.size;
        }
        // NiRefObject base destructor
        BSTArrayBase_dtor_e0ca0(baseObj);
        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
        return NiRefObject_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140438730  name: BSFaceGenMorphDataHead::GetDynamicMorph  // src: FO4_PDB (?GetDynamicMorph@BSFaceGenMorphDataHead@@AEBAPEBUFffTriMorphS@@AEAVAccessor@CompactingStore@@AEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 8.3)
// sub_140438730 -- scan the type-byte list (+0x58 inline/heap, count +0x60) for the first resolved entry whose first qword matches *cmp
long long* BSFaceGenMorphDataHead::GetDynamicMorph(long long key /* src: GUESS (medium) */, long long* cmp /* src: GUESS (medium) */) {
    SKD_FN(140438730);
    u64 i = 0;  // src: GUESS (medium)
    if (this->dynamicMorphs.size != 0) {
        do {
            char* typeBytes = (char*)&this->dynamicMorphs.capacity;  // src: GUESS (medium)
            if (-1 < *(int*)&this->dynamicMorphs.data) typeBytes = *(char**)&this->dynamicMorphs.capacity;  // inline vs heap storage
            unsigned char typeByte = typeBytes[i];  // src: GUESS (medium)
            long long* entry;  // src: GUESS (medium)
            if (typeByte < 0xb0) {
                entry = (long long*)FffTriFileDataS_GetDiffMorph(this->tri, (void*)key, typeByte);  // retail 0x14043876e: r8d = b
            } else if (typeByte != 0xff) {
                entry = (long long*)FffTriFileDataS_GetStatMorph(this->tri, (void*)key, typeByte - 0xb0u);
            } else {
                goto next;
            }
            if (entry != 0 && *entry == *cmp) return entry;
        next:
            i = (unsigned)((unsigned)i + 1);
        } while ((unsigned)i < this->dynamicMorphs.size);
    }
    return 0;
}

namespace {
// the morph array member (at +0x50): storage word and data pointer, then the count at +0x60
struct SmallArrayStorage_140438fc0 {
    int capacity;        // 00  negative: the data is stored inline
    unsigned int unk04;  // 04
    void* dataOrLocal;   // 08
    void* Data() { return capacity < 0 ? (void*)&dataOrLocal : dataOrLocal; }
};
struct SmallArrayCount_140438fc0 {
    unsigned int count;  // 00
    unsigned int unk04;  // 04
};
struct SmallArray_140438fc0 : SmallArrayStorage_140438fc0, SmallArrayCount_140438fc0 {};
static_assert(sizeof(SmallArray_140438fc0) == 0x18, "SmallArray_140438fc0 layout");

// the block release of the array: the heap deallocation ends this scope
struct BlockRelease_140438fc0 {
    SmallArray_140438fc0* arr;
    ~BlockRelease_140438fc0() { BSTSmallArrayHeapAllocatorCore_Deallocate((int*)arr); }
};
// the count part of the array: its base destructor ends this scope
struct CountBaseDtor_140438fc0 {
    SmallArrayCount_140438fc0* countBase;
    ~CountBaseDtor_140438fc0() { BSTArrayBase_dtor_e0ca0(countBase); }
};
// the sized free of the deleting destructor ends this scope
struct ObjectFree_140438fc0 {
    BSFaceGenMorphDataHead* obj;
    ~ObjectFree_140438fc0() { operator_delete_sized(obj, 0x68); }
};
}

// sub_140438fc0  name: BSFaceGenMorphDataHead::`scalar deleting destructor'  // src: LE_MAP (??_GBSFaceGenMorphDataHead@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenMorphDataHead; was: BSFaceGenMorphDataHead::~BSFaceGenMorphDataHead (src: FNV_XBOX_PDB))
// body: MUDCRAB (unmapped/support/BSFaceGenMorphDataHead_438fc0.cpp)
BSFaceGenMorphDataHead* BSFaceGenMorphDataHead::DeletingDtor(unsigned int flags /* src: GUESS (medium) free-memory bit of the deleting dtor */) {
    SKD_FN(140438fc0);
    try {
        *(void**)this = BSFaceGenMorphDataHead_vftable;
        // the morph array member goes first: its block is released, then the count is cleared
        SmallArray_140438fc0* arr = (SmallArray_140438fc0*)&this->dynamicMorphs;
        if (arr->Data() != nullptr) {
            { BlockRelease_140438fc0 release{arr}; }
            arr->count = 0;
        }
        // then the count part is destroyed by its base destructor
        { CountBaseDtor_140438fc0 countBase{arr}; }
        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
        if (flags & 1) {
            ObjectFree_140438fc0 objectFree{this};
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1404384a0  name: BSFaceGenMorphDataHead::ApplyDynamicMorph  // src: LE_MAP (?ApplyDynamicMorph@BSFaceGenMorphDataHead@@QBE_NABVBSFixedString@@PAVNiTriBasedGeom@@M_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404384a0 -- find the entry for (key `b`) via sub_140438730 using a temp key; dispatch to one of two appliers; true if found
bool BSFaceGenMorphDataHead::ApplyDynamicMorph(Struct_140ef51b0* key /* src: GUESS (medium) */, BSDynamicTriShape* value /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char useAlt /* src: GUESS (medium) */) {
    SKD_FN(1404384a0);
    bool found = false;  // src: GUESS (high)
    Tmp tmpKey;  // src: GUESS (medium) -- temp key object passed to the lookup
    Struct_140437020* entry = (Struct_140437020*)BSFaceGenMorphDataHead_GetDynamicMorph(this, &tmpKey, key);  // src: GUESS (medium)
    if (entry != 0) {
        // useAlt selects which applier runs on the found entry
        if (useAlt == 0)
            BSFaceGenMorph_Apply(entry, value, scale);
        else
            BSFaceGenMorph_ApplyToBase(entry, value, scale);
        found = true;
    }
    return found;  // src: GUESS (low)
}

// sub_140438550  name: BSFaceGenMorphDataHead::HasMatchingEntry  // src: GUESS (confidence: medium) (wraps FindMatchingEntry, returns found flag)
// Calls sub_140438730 with a scoped 32-byte temp (ctor sub_140ce4800, dtor sub_140ce48c0) and returns bool.
long long BSFaceGenMorphDataHead::HasMatchingEntry(Struct_140ef51b0* cmp /* src: GUESS (low) */) {
    SKD_FN(140438550);
    bool result;  // src: GUESS (medium)
    {
        Tmp_140438550 t;
        result = BSFaceGenMorphDataHead_GetDynamicMorph(this, t.d, cmp) != 0;
    }
    return result;
}
