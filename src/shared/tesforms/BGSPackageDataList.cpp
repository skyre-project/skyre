// BGSPackageDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataList.h
#include "types/BGSPackageDataList.h"
#include "types/IBSTCreator.h"
#include "types/IPackageData.h"
#include "types/MemoryManager.h"
#include "types/Struct_14044b5a0.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESPackage.h"
#include <windows.h>
#include "polymorphic_object.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/Struct_14044c4d0.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/Struct_14044bcd0.h"
#include "types/BGSPackageDataTargetSelector.h"
namespace {
// Struct_14044b5a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044b5a0_unk00 {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
};
static_assert(sizeof(Struct_14044b5a0_unk00) == 0x2A0C, "Struct_14044b5a0_unk00 layout");
}
namespace {
// Struct_14044b5a0_tlsPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044b5a0_tlsPtr {
    Struct_14044b5a0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14044b5a0_tlsPtr) == 0x8, "Struct_14044b5a0_tlsPtr layout");
}
namespace {
// Struct_14044b5a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044b5a0_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    Struct_14044b5a0_entry* unk10;      // 10
};
static_assert(sizeof(Struct_14044b5a0_entry) == 0x18, "Struct_14044b5a0_entry layout");
}
namespace {
struct ScrapArray {
    void* allocator;
    void* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

}
extern "C" float BSFixedString_Release(void* p);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
// 140eb0f90
namespace {
struct FixedStringScope {
    char* str;
    __forceinline FixedStringScope(const char* s) {
        BSFixedString_ctor_b0f90(&str, s);
    }
    __forceinline ~FixedStringScope() {
        BSFixedString_Release(&str);
    }
};

}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);
extern "C" char* BSTArrayBase_ctor(char* a);
// 140ce0970
namespace {
struct ScrapVec8 {
    ScrapArray arr;
    __forceinline ScrapVec8(unsigned int count) {
        arr.allocator = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        IAllocatorFunctor fn;
        fn.vftable = vtbl_1417efb40;
        fn.alloc = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)&fn, count, 8);
        fn.vftable = vtbl_1417e1408;
    }
    __forceinline ~ScrapVec8() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

}
// 140ce0970
namespace {
struct ScrapVec1 {
    ScrapArray arr;
    __forceinline ScrapVec1(unsigned int count) {
        arr.allocator = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        IAllocatorFunctor fn;
        fn.vftable = vtbl_1417efb40;
        fn.alloc = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)&fn, count, 1);
        fn.vftable = vtbl_1417e1408;
    }
    __forceinline ~ScrapVec1() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct MMArray8 {
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    void* p;
};
}
extern "C" char DAT_1420b0f10[];
extern "C" char DAT_1431e7968[];
extern "C" unsigned long long DAT_1431e796c;
extern "C" unsigned int DAT_1431e7974;
extern "C" void* DAT_1431e7978;
extern "C" char* DAT_1431e9180;
extern "C" int DAT_1431e9188;
extern "C" unsigned int _tls_index;
extern "C" void TESFile_GetChunkData(char* a, char* b);
extern "C" void BGSPackageDataList_DeleteData(Struct_14044b5a0* self);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void AtExit_CreatorRegistry();
namespace {
// Struct_14044b9e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSPackageDataList at the same offsets
struct Struct_14044b9e0_self {
    void* data;  // 00
    unsigned char _pad_8[0x8];
    unsigned short dataSize;  // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044b9e0_self) == 0x18, "Struct_14044b9e0_self layout");
}
namespace {
// Struct_14044be80_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSPackageDataList at the same offsets
struct Struct_14044be80_table {
    long long data;                    // 00
    long long uids;                    // 08
    unsigned short dataSize;               // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044be80_table) == 0x18, "Struct_14044be80_table layout");
}
struct MemoryManager;
// Opaque_14044bf20_newPtrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044bf20_newPtrs;
namespace {
__forceinline void mm_guard() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
}
namespace {
// Struct_14044c300_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044c300_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14044c300_item) == 0x8, "Struct_14044c300_item layout");
}
namespace {
// Frees through MemoryManager::Deallocate (sub_140cde6a0), initialising the manager first if needed.
static __forceinline void MMFree(void* buffer /* src: GUESS (medium) */) {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
}
}
namespace {
// Struct_14044c3e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSPackageDataList by the code it comes from or goes to, field names from there)
struct Struct_14044c3e0_self {
    void* data;  // 00
    unsigned char _pad_8[0x8];
    unsigned short dataSize;  // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044c3e0_self) == 0x18, "Struct_14044c3e0_self layout");
}
// Opaque_14044c4d0_dstPairs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044c4d0_dstPairs;
namespace {
// Struct_14044c4d0_recName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044c4d0_recName {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14044c4d0_recName) == 0x8, "Struct_14044c4d0_recName layout");
}
namespace {
struct PairTab {
    void** items;
    unsigned char* keys;
    unsigned short count;
};
}
namespace {
// Struct_14044c610_namePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044c610_namePtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14044c610_namePtr) == 0x8, "Struct_14044c610_namePtr layout");
}
// Opaque_14044c6e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044c6e0_a1;
struct BGSLoadGameBuffer;
extern "C" unsigned int BGSPackageDataList_Add(void* self, void* entry, unsigned char initialTag);
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);
extern "C" void dtor_14178afc0();
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() { ((void (*)(void* str))BSFixedString_Release)(&data); }
};

struct ScatterEntry {
    char* key;
    void* value;
    ScatterEntry* next;
};

struct KeyedArray {
    void** items;
    unsigned char* keys;
    unsigned short count;
};

}
namespace {
// Struct_14044c930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSPackageDataList at the same offsets
struct Struct_14044c930_self {
    unsigned char _pad_0[0x8];
    void* uids;                        // 08
    unsigned short dataSize;               // 10
    unsigned char nextUID;                // 12
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_14044c930_self) == 0x18, "Struct_14044c930_self layout");
}
namespace {
// Struct_14044c460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSPackageDataList at the same offsets
struct Struct_14044c460_self {
    void* data;  // 00
    unsigned char _pad_8[0x8];
    unsigned short dataSize;  // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14044c460_self) == 0x18, "Struct_14044c460_self layout");
}

// sub_14044b5a0  name: BGSPackageDataList::Load  // src: FO4_PDB (order: between 14044b580 and 14044b9e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 892, here 1075)
// sub_14044b5a0: loads ANAM/UNAM/XNAM subrecords via factory scatter table
void BGSPackageDataList::Load(TESFile* file /* src: GUESS (medium) */, unsigned int subrecordCount /* src: GUESS (medium) */) {
    SKD_FN(14044b5a0);
    Struct_14044b5a0* self /* src: GUESS (low) */ = (Struct_14044b5a0*)this;
    char* flagPtr = (char*)&self->nextUID;  // src: GUESS (medium) flag byte at +0x12
    *flagPtr = 0;

    ScrapVec8 vec8(subrecordCount);

    if (subrecordCount) {
        Struct_14044b5a0_tlsPtr* tlsPtr = (Struct_14044b5a0_tlsPtr*)((char**)__readgsqword(0x58) + _tls_index);
        u64 count = subrecordCount;
        do {
            if (file->GetCurrentSubRecordType() == 0x4D414E41) {
                unsigned int len = file->actualChunkSize;
                ScrapVec1 vec1(len);
                TESFile_GetChunkData((char*)file, (char*)vec1.arr.data);
                file->NextChunk();

                FixedStringScope fs((const char*)vec1.arr.data);

                if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard > tlsPtr->unk00->unk2A08) {
                    crt_Init_thread_header(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
                    if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard == -1) {
                        memset(BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data_2, 0, 0x1820);
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword = 0;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_int = 0;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry = BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr = 0;
                        crt_atexit(AtExit_CreatorRegistry);
                        crt_Init_thread_footer(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
                    }
                }

                unsigned int hash;
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.str);
                if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr) {
                    Struct_14044b5a0_entry* entry = &((Struct_14044b5a0_entry*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr)[(hash & ((unsigned int)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword - 1))];
                    if (entry->unk10) {
                        while ((char*)entry->unk00 != fs.str) {
                            entry = entry->unk10;
                            if ((uint64_t*)entry == (uint64_t*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry)
                                goto next_iter;
                        }
                        Struct_14044b5a0* fac = (Struct_14044b5a0*)entry->unk08;
                        if (fac) {
                            IPackageData* obj = (IPackageData*)((IBSTCreator*)fac)->CreateImpl();
                            if (obj) {
                                obj->LoadPackage(file);
                                IAllocatorFunctor fn;
                                fn.vftable = vtbl_1417efb40;
                                fn.alloc = &vec8.arr;
                                unsigned int idx = BSTArrayBase_AddUninitialized(&vec8.arr.size, &fn, vec8.arr.cap, 8);
                                fn.vftable = vtbl_1417e1408;
                                if (idx != 0xFFFFFFFF) {
                                    *((void**)vec8.arr.data + idx) = obj;
                                }
                            }
                        }
                    }
                }
            next_iter:;
            }
            --count;
        } while (count);
    }

    u64 finalSize = vec8.arr.size;
    if (*(void**)self)
        BGSPackageDataList_DeleteData(self);

    if ((unsigned int)finalSize) {
        *(void**)self = new MMArray8[finalSize];
        if ((unsigned int)finalSize) {
            u64 off = 0;
            u64 rem = finalSize;
            do {
                *(uint64_t*)((char*)(*(void**)self) + off) = *(uint64_t*)((char*)vec8.arr.data + off);
                off += 8;
                --rem;
            } while (rem);
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        *(void**)&self->UIDsA = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, finalSize, 0, false);

        unsigned int i = 0;
        if ((unsigned int)finalSize) {
            unsigned long long idx = 0;
            do {
                if (file->GetCurrentSubRecordType() == 0x4D414E55) {
                    unsigned int byteVal;
                    file->ReadData(&byteVal, 1);
                    *((uint8_t*)(*(void**)&self->UIDsA) + idx) = byteVal;
                    file->NextChunk();
                } else {
                    *((uint8_t*)(*(void**)&self->UIDsA) + idx) = i;
                    *flagPtr = (uint8_t)(i + 1);
                }
                ++i;
                ++idx;
            } while (i < (unsigned int)finalSize);
        }
    }

    self->unk10 = finalSize;
    if (file->GetCurrentSubRecordType() == 0x4D414E58) {
        file->ReadData(flagPtr, 1);
        file->NextChunk();
    }
}

// sub_14044b9e0  name: BGSPackageDataList::InitItems  // src: FO4_PDB (BGSPackageDataList::InitItems, exact hash of the masked bytes, unique on both sides)
// sub_14044b9e0: for each element of self's pointer array, call vtable slot 1 (+8) with a2; returns count
__int64 BGSPackageDataList::InitItems(TESPackage* apOwner /* name src: FO4_PDB */) {
    SKD_FN(14044b9e0);
    Struct_14044b9e0_self* self = (Struct_14044b9e0_self*)this;
    __int64 count /* src: GUESS (medium) */;  // holds the 16-bit element count at self+0x10
    unsigned index /* src: GUESS (high) */ = 0;
    if (self->dataSize) {
        do {
            IPackageData* element /* src: GUESS (medium) */ = (IPackageData*)*ARRAY_ELEMENT(void*, self->data, index);
            ((void (*)(void*, void*))(*(const IPackageData_vtbl**)element)->InitPackage)(element, apOwner);
            count = self->dataSize;
            index = index + 1;
        } while (index < (unsigned)count);
    }
    return count;  // src: GUESS (low)
}

// sub_14044be80  name: BGSPackageDataList::SetByUID  // src: LE_MAP (?SetByUID@BGSPackageDataList@@QAE_NEPAVIPackageData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scan byte-key table for a_2; on match, release old slot entry (vcall slot0, arg 1), store a3, return true.
unsigned char BGSPackageDataList::SetByUID(char key /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */) {
    SKD_FN(14044be80);
    Struct_14044be80_table* table /* src: GUESS (medium) */ = (Struct_14044be80_table*)this;
    unsigned short count = table->dataSize;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (high)
    unsigned long long index = 0;  // src: GUESS (high)
    if (count) {
        do {
            if (*(unsigned char*)(index + table->uids) == (unsigned char)key) {
                long long slotBase = table->data;  // src: GUESS (medium)
                unsigned long long byteOffset = 8 * index;  // src: GUESS (medium)
                void** oldEntry = *(void***)(8 * index + table->data);  // src: GUESS (medium)
                if (oldEntry) {
                    ((PolymorphicObject*)oldEntry)->DeletingDtor(1);
                    slotBase = table->data;
                }
                *(long long*)(byteOffset + slotBase) = value;
                found = 1;
                index = table->dataSize;
                count = table->dataSize;
            }
            index = (unsigned int)(index + 1);
        } while ((unsigned int)index < count);
    }
    return found;  // src: GUESS (low)
}

// sub_14044bf20  name: BGSPackageDataList::Add  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSPackageDataList::Add: in the exe among the functions of BGSPackageDataList; adds a package data with a UID, the next free one if the UID is ff)
// Rolling 8-bit tag allocator over a {qword* ptrs; byte* tags; u16 count; u8 counter} table; grows arrays by one.
unsigned int BGSPackageDataList::Add(void* entry /* src: GUESS (medium) */, unsigned char initialTag /* src: GUESS (medium) */) {
    SKD_FN(14044bf20);
    Struct_14044b5a0* self /* src: GUESS (medium) */ = (Struct_14044b5a0*)this;
    unsigned char tag = initialTag;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (low)
    if (initialTag == 0xFF) {
        unsigned attempts = 0;  // src: GUESS (medium)
        while (attempts < 0xFF) {
            tag = (unsigned char)(char)self->nextUID;
            ++attempts;
            unsigned char nextCounter = tag + 1;  // src: GUESS (medium)
            if (tag == 0xFE)
                nextCounter = 0;
            self->nextUID = (char)nextCounter;
            unsigned char found = 0;  // src: GUESS (high)
            unsigned j = 0;  // src: GUESS (medium)
            if (self->unk10) {
                char* tags = (char*)self->UIDsA;  // src: GUESS (medium)
                unsigned next;  // src: GUESS (low)
                do {
                    if (tags[j] == (char)tag)
                        found = 1;
                    next = self->unk10;
                    if (tags[j] != (char)tag)
                        next = j;
                    j = next + 1;
                } while (next + 1 < self->unk10);
                if (found)
                    continue;
            }
            goto LABEL_16;
        }
        tag = 0xFF;
    }
LABEL_16:
    if (tag != 0xFF) {
        unsigned long long newCount = (unsigned long long)self->unk10 + 1ULL;  // src: GUESS (medium)
        u64 ptrsBytes = 8ULL * newCount;  // src: GUESS (medium)
        if (newCount > 0x1FFFFFFFFFFFFFFFULL)
            ptrsBytes = ~0ULL;
        mm_guard();
        char* newPtrs = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, ptrsBytes, 0, 0);  // src: GUESS (medium)
        unsigned oldCount = self->unk10;  // src: GUESS (medium)
        mm_guard();
        char* newTags = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, oldCount + 1, 0, 0);  // src: GUESS (medium)
        unsigned count = self->unk10;  // src: GUESS (medium)
        if ((unsigned short)count) {
            do {
                ((void**)newPtrs)[i] = (((void**)self->dataA))[i];
                newTags[i] = ((char*)self->UIDsA)[i];
                i = i + 1;
                count = self->unk10;
            } while (i < count);
        }
        ((void**)newPtrs)[(unsigned short)count] = entry;
        unsigned short* countPtr = &self->unk10;  // src: GUESS (high)
        newTags[(*countPtr)++] = tag;
        Opaque_14044bf20_newPtrs* oldPtrs = (Opaque_14044bf20_newPtrs*)self->dataA;  // src: GUESS (medium)
        mm_guard();
        MemoryManager_Instance_cbuffer.Deallocate(oldPtrs, 0);
        char* oldTags = (char*)self->UIDsA;  // src: GUESS (medium)
        mm_guard();
        MemoryManager_Instance_cbuffer.Deallocate(oldTags, 0);
        *(char**)&self->dataA = newPtrs;
        *(char**)&self->UIDsA = newTags;
    }
    return (unsigned char)(tag);
}

// sub_14044c300  name: BGSPackageDataList::DeleteData  // src: FO4_PDB (order: between 14044bcd0 and 14044ce20; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 212, here 216)
// sub_14044c300 -- clear a pointer-array container {items @+0, aux @+8, count(ushort) @+0x10, flag @+0x12}:
// delete each non-null item (vfunc[0](1)), free both buffers via the MemoryManager, zero the container.
void BGSPackageDataList::DeleteData() {
    SKD_FN(14044c300);
    Struct_14044b5a0* self = (Struct_14044b5a0*)this;
    if (self->unk10 != 0) {
        unsigned index = 0;  // src: GUESS (medium)
        if ((unsigned short)0 < self->unk10) {
            do {
                Struct_14044c300_item* item = (Struct_14044c300_item*)((void**)self->dataA)[index];  // src: GUESS (medium)
                if (item) ((PolymorphicObject*)item)->DeletingDtor(1);
                index++;
            } while (index < self->unk10);
        }
        MMFree(((void*)self->dataA));
        MMFree(((void*)self->UIDsA));
    }
    self->dataA = 0;
    self->UIDsA = 0;
    self->unk10 = 0;
    self->nextUID = 0;
}

// sub_14044c3e0  name: BGSPackageDataList::RemapInterruptData  // src: FO4_PDB (order: between 14044bcd0 and 14044ce20; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 112, here 112)
// sub_14044c3e0 -- broadcast: for each non-null listener in the pointer array (count = ushort at +0x10) call its
// virtual +0x30 with (a, b, &copy-of-*c).
void BGSPackageDataList::RemapInterruptData(unsigned key /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned* data /* src: GUESS (low) */) {
    SKD_FN(14044c3e0);
    Struct_14044c3e0_self* self = (Struct_14044c3e0_self*)this;
    for (unsigned index = 0; index < self->dataSize; index++) {  // src: GUESS (medium) loop index
        void** listener = ((void***)self->data)[index];  // src: GUESS (medium) listener pointer from array
        if (listener) {
            unsigned copy = *data;  // by-value copy passed to the listener (src: GUESS (low))
            ((void (*)(void*, unsigned int, unsigned int, unsigned int*))(*(const IPackageData_vtbl**)listener)->RemapInterruptData)(listener, key, flags, &copy);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

// sub_14044c4d0  name: BGSPackageDataList::SaveGame  // src: LE_MAP (?SaveGame@BGSPackageDataList@@QAEXPAVBGSSaveFormBuffer@@PBV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Pair-table walk: match keys of srcPairs against dstPairs, emit mismatched records into buf, then finish via sub_140639de0.
void BGSPackageDataList::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, void* dstPairs__p) {
    SKD_FN(14044c4d0);
    Struct_14044c4d0* srcPairs /* src: GUESS (medium) */ = (Struct_14044c4d0*)this;
    Opaque_14044c4d0_dstPairs* dstPairs /* src: GUESS (medium) */ = (Opaque_14044c4d0_dstPairs*)dstPairs__p;
    Struct_14044c4d0* srcTab = srcPairs;  // src: GUESS (medium)
    PairTab* dstTab = (PairTab*)dstPairs;  // src: GUESS (medium)
    IPackageData* match = 0;  // src: GUESS (medium)
    unsigned mismatchCount = 0;  // src: GUESS (medium)
    unsigned startOff = buf->StartVariableSizedValue();  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (srcTab->dataSize) {
        do {
            IPackageData* rec = (IPackageData*)((void**)srcTab->unk00)[i];  // src: GUESS (medium)
            unsigned char key = ((unsigned char*)srcTab->unk08)[i];  // src: GUESS (medium)
            char* recName = (char*)rec->GetTypeName();  // src: GUESS (low)
            unsigned j = 0;  // src: GUESS (high)
            unsigned cnt = dstTab->count;  // src: GUESS (medium)
            if (!cnt) goto LABEL_10;
            // Scan destination table for the record with the same key.
            do {
                if (dstTab->keys[j] == key) {
                    match = (IPackageData*)dstTab->items[j];
                    j = cnt;
                }
                j = j + 1;
            } while (j < cnt);
            // Mismatch: name differs or the record's own check fails. Emit it.
            if (match &&
                (*(long long*)((IPackageData*)match)->GetTypeName() != *(long long*)recName ||
                 (unsigned char)rec->IsNotEqual((IPackageData*)match))) {
                match = 0;
                ++mismatchCount;
                buf->SaveDataEndian(&key, 1);
                buf->SaveString(*(char**)recName);
                ((void (*)(void*, void*))(*(IPackageData_vtbl**)rec)->SaveGame)(rec, (char*)buf);
            } else {
            LABEL_10:
                match = 0;
            }
            ++i;
        } while (i < srcTab->dataSize);
    }
    buf->WriteVariableSizedInt(mismatchCount, startOff);
}

// sub_14044c610  name: BGSPackageDataList::SaveGameAllData  // src: LE_MAP (?SaveGameAllData@BGSPackageDataList@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14044c610: iterate a's entries, emit per-entry byte + string + virtual calls, then finish via sub_140639de0.
void BGSPackageDataList::SaveGameAllData(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14044c610);
    Struct_14044c4d0* self /* src: GUESS (high) */ = (Struct_14044c4d0*)this;
    unsigned startOffset = buf->StartVariableSizedValue();  // src: GUESS (low) (value returned by buf helper, passed on to finish)
    unsigned count = self->dataSize;  // src: GUESS (medium) (entry count, re-read each loop)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if ((unsigned short)count) {
        do {
            char* entry = *(char**)((char*)self->unk00 + 8 * i);  // src: GUESS (medium) (entry pointer from array at self+0)
            char kind = *(char*)(i + (char*)self->unk08);  // src: GUESS (low) (per-entry byte from array at self+8)
            Struct_14044c610_namePtr* namePtr = (Struct_14044c610_namePtr*)(*(void* (**)(void*))(*(char**)entry + 0x58))(entry);  // src: GUESS (low) (result of vcall slot 0x58)
            buf->SaveDataEndian(&kind, 1);
            buf->SaveString((char*)namePtr->unk00);
            (*(void (**)(void*, char*))(*(char**)entry + 0x38))(entry, (char*)buf);
            count = self->dataSize;
            ++i;
        } while (i < count);
    }
    buf->WriteVariableSizedInt((unsigned short)count, startOffset);
}

// sub_14044c6e0  name: BGSPackageDataList::LoadGame  // src: LE_MAP (?LoadGame@BGSPackageDataList@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14044c6e0: loads factory-created entries from a BGSLoadGameBuffer into a keyed array
void BGSPackageDataList::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */) {
    SKD_FN(14044c6e0);
    unsigned int total = loadBuffer->ReadVarCount();
    if (!total)
        return;

    int* tlsEpoch = &boot_tls2a08;
    KeyedArray* arr = (KeyedArray*)((Opaque_14044c6e0_a1*)this);

    for (u64 rem = total; rem; --rem) {
        FixedStr name;
        unsigned char keyByte;
        loadBuffer->LoadDataEndian(&keyByte, 1);
        loadBuffer->LoadStringA_140637c30(&name.data);

        IPackageData* obj = nullptr;

        if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard > *tlsEpoch) {
            ((void (*)(void* guard))crt_Init_thread_header)(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
            if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard == -1) {
                crt_memset(BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data_2, 0, 0x1820);
                _ReadWriteBarrier();
                BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword = 0;
                BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_int = 0;
                BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry = BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data;
                BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr = nullptr;
                crt_atexit(dtor_14178afc0);
                ((void (*)(void* guard))crt_Init_thread_footer)(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
            }
        }

        unsigned int hash;
        ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)name.data);

        char* table = BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr;
        if (table) {
            unsigned int mask = (unsigned int)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword - 1;
            ScatterEntry* e = (ScatterEntry*)(table + (unsigned long long)(hash & mask) * 0x18);
            if (e->next) {
                char* target = name.data;
                ScatterEntry* sentinel = (ScatterEntry*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry;
                while (e->key != target) {
                    e = e->next;
                    if (e == sentinel)
                        goto not_found;
                }
                BSTDerivedCreator* fac = (BSTDerivedCreator*)e->value;  // src: GUESS (confidence: low) (read off the code: fac -> BSTDerivedCreator)
                if (fac) {
                    obj = (IPackageData*)fac->CreateImpl();
                }
            }
        }
    not_found:
        obj->LoadBuffer(loadBuffer);

        unsigned char k = keyByte;
        bool replaced = false;
        unsigned int idx = 0;
        unsigned short cnt = arr->count;
        if (cnt) {
            do {
                if (arr->keys[idx] == k) {
                    void* old = arr->items[idx];
                    if (old) {
                        ((PolymorphicObject*)old)->DeletingDtor(1);
                    }
                    arr->items[idx] = obj;
                    idx = arr->count;
                    replaced = true;
                    cnt = arr->count;
                }
                ++idx;
            } while (idx < cnt);

            if (replaced)
                continue;
            k = keyByte;
        }
        BGSPackageDataList_Add(((Opaque_14044c6e0_a1*)this), obj, k);
    }
}

// sub_14044c930  name: BGSPackageDataList::GetNextUID  // src: FO4_PDB (?GetNextUID@BGSPackageDataList@@IEAAEXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.1)
// sub_14044c930: finds and returns an unused 8-bit ID from 0..0xFE, or 0xFF if full.
uint8_t BGSPackageDataList::GetNextUID() {
    SKD_FN(14044c930);
    Struct_14044c930_self* self /* src: GUESS (medium) */ = (Struct_14044c930_self*)this;
    uint32_t tries = 0;  // src: GUESS (medium) attempt counter, bounded by 0xFF
    while (tries < 0xFF) {
        uint8_t candidateId = self->nextUID;  // src: GUESS (medium) ID under test
        ++tries;
        uint32_t count = self->dataSize;  // src: GUESS (medium) number of used IDs
        uint8_t nextId = candidateId + 1;  // src: GUESS (medium) next ID to try
        uint32_t index = 0;  // src: GUESS (medium) scan index into the used-ID list
        if (nextId >= 0xFF)
            nextId = 0;  // wrap the cursor back into 0..0xFE
        bool found = false;  // src: GUESS (medium) candidate is already in use
        self->nextUID = nextId;
        if (count) {
            uint8_t* usedIds = (uint8_t*)self->uids;  // src: GUESS (medium) list of used IDs
            do {
                uint32_t step = count;  // src: GUESS (low) loop step, kept as in the original
                if (usedIds[index] == candidateId)
                    found = true;
                else
                    step = index;
                index = step + 1;
            } while (index < count);
            if (found)
                continue;  // ID in use, try the next one
        }
        return candidateId;  // src: GUESS (low)
    }
    return 0xFF;
}

// sub_14044b580  name: BGSPackageDataList::~BGSPackageDataList  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BGSPackageDataList::~BGSPackageDataList: destroys the package data of a list; the destructors of the custom package data call it for their member)
// sub_14044b580: EH-framed forwarder to sub_14044c300(self)
void BGSPackageDataList::Destruct_14044b580() {
    SKD_FN(14044b580);
    Struct_14044b5a0* self = (Struct_14044b5a0*)this;
    try {
        ((void (*)(void* self))BGSPackageDataList_DeleteData)(self);
    } catch (...) {
        throw;
    }
}

// sub_14044bcd0  name: BGSPackageDataList::GetByUID  // src: FO4_PDB (BGSPackageDataList::GetByUID, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.919), agrees with candidate rank 1)
long long BGSPackageDataList::GetByUID(char key /* src: GUESS (medium) */) {
    SKD_FN(14044bcd0);
    long long found = 0;  // src: GUESS (medium)
    unsigned entryCount = ((Struct_14044bcd0*)this)->unk10;  // src: GUESS (medium)
    if (entryCount) {
        unsigned index = 0;  // src: GUESS (medium)
        do {
            if (*(char*)((long long)((Struct_14044bcd0*)this)->unk08 + index) == key) {
                found = ((long long*)((Struct_14044bcd0*)this)->processingActor)[index];
                index = entryCount;  // stop the loop after the first match
            }
            ++index;
        } while (index < entryCount);
    }
    return found;  // src: GUESS (low)
}

// sub_14044c140  name: BGSPackageDataList::GetUIDForData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSPackageDataList::GetUIDForData: goes over the package data and gives the UID of the given one, ff without it)
char BGSPackageDataList::GetUIDForData(__int64 needle /* src: GUESS (low) */) {
    SKD_FN(14044c140);
    Struct_14044bcd0* table /* src: GUESS (low) */ = (Struct_14044bcd0*)this;
    unsigned int count = table->unk10;  // src: GUESS (medium) count field at +0x10
    unsigned int i = 0;  // src: GUESS (high) loop index
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (high) first matching index, sentinel when absent
    if (count) {
        __int64 entries = table->processingActor;  // src: GUESS (medium) first array in the struct
        do {
            unsigned int matchIdx = i;  // src: GUESS (medium)
            if (*(__int64*)(entries + 8 * (__int64)i) != needle)
                matchIdx = found;
            found = matchIdx;
            unsigned int next = count;  // src: GUESS (medium) loop exit helper, stops after first hit
            if (*(__int64*)(entries + 8 * (__int64)i) != needle)
                next = i;
            i = next + 1;
        } while (i < count);
    }
    if (found >= count)
        return 0xFF;
    return *(char*)((__int64)found + (long long)table->unk08);
}

// sub_14044c460  name: BGSPackageDataList::QUsesCurrLoc  // src: FO4_PDB (order: between 14044bcd0 and 14044ce20; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 91)
// sub_14044c460 -- call virtual (vtbl+0x60) on every non-null element of a u16-counted pointer array; return true if any returned true.
bool BGSPackageDataList::QUsesCurrLoc() {
    SKD_FN(14044c460);
    Struct_14044c460_self* self = (Struct_14044c460_self*)this;
    bool anyTrue = false;  // src: GUESS (medium) set when any element's vtbl+0x60 call returns true
    unsigned long long index = 0;  // src: GUESS (medium) loop index over the element array
    if ((unsigned short)0 < self->dataSize) {
        do {
            IPackageData* element = (IPackageData*)((((char**)self->data))[index]);  // src: GUESS (medium) array element at current index [retyped element -> BGSPackageDataTargetSelector: GUESS (confidence: medium), read off the code]
            if (element) {
                if (element->QIsCurrLoc()) {
                    // Returning true early-exits the loop by pushing the index to the count.
                    index = self->dataSize;
                    anyTrue = true;
                }
            }
            unsigned nextIndex = (unsigned)index + 1;  // src: GUESS (low) advanced index
            index = nextIndex;
        } while (index < self->dataSize);
    }
    return anyTrue;  // src: GUESS (low)
}
