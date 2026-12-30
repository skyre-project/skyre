// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "types/TESDataHandler.h"
#include "types/TESRegionList.h"
#include "types/NiFormArray.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/TESRace.h"
#include <stdint.h>
#include "types/BGSAddonNode.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESFile.h"
#include "bs_simple_list.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "types/ExtraDataList.h"
#include "types/InventoryEntryData.h"
namespace {
// Struct_g_TESDataHandler: the fields this code uses; src: SHAPE (17 accesses, used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_g_TESDataHandler {
    unsigned char _pad_0[0xD00];
    void* regionList;                       // D00
    void* interiorCells;                       // D08
    void* unkD10;                       // D10
    unsigned int unkD18;                // D18
    unsigned short unkD1C;              // D1C
    unsigned short unkD1E;              // D1E
    void* addonNodes;                       // D20
    void* unkD28;                       // D28
    unsigned int unkD30;                // D30
    unsigned int unkD34;                // D34
    void* unkD38;                       // D38
    void* unkD40;                       // D40
    unsigned int unkD48;                // D48
    unsigned char _pad_D4C[0x4];
    unsigned int nextID;  // D50  // src: FO4_PDB (confidence: medium) (TESDataHandler::iNextID)
    unsigned char _pad_D54[0x4];
    void* activeFile;                       // D58
    void* files;                       // D60
    void* unkD68;                       // D68
};
}
struct TESRegionDataManager;
namespace {
// Struct_1401b6290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6290_self {
    unsigned char _pad_0[0x10];
    unsigned char formArrays[0xD60];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESDataHandler)
    unsigned char compiledFileCollection[0x10];         // D70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESDataHandler)
    unsigned char unkD80[0x8];          // D80  src: SHAPE (embedded object: address only)
    unsigned char unkD88[0x10];         // D88  src: SHAPE (embedded object: address only)
    unsigned char unkD98[0x28];         // D98  src: SHAPE (embedded object: address only)
    unsigned char unkDC0[0x10];         // DC0  src: SHAPE (embedded object: address only)
    unsigned char unkDD0[0x8];          // DD0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b6290_self) == 0xDD8, "Struct_1401b6290_self layout");
}
// Opaque_1401b6290_helperB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b6290_helperB;
using namespace h11;
extern "C" char* DAT_14219ded8;
extern "C" void* DAT_1431df558;
extern "C" char vtbl_1417f5d78[];
extern "C" char vtbl_1417f5d98[];
extern "C" char DAT_142077e68[];
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long sz, long long count, void (*ctor)(), void (*dtor)());  // 1415a7fc4
extern "C" void sub_1401c6150();
extern "C" void BSTArray_dtor_c64b0(void*);  // 1401c64b0
extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" TESRegionList* TESRegionList_ctor(void* mem, int a);  // 1402550a0
extern "C" TESRegionDataManager* TESRegionDataManager_ctor(void* mem);  // 140251650
extern "C" NiFormArray* NiFormArray_ctor(void* mem);  // 140317e60
extern "C" void sub_140ecf280(void* p);
namespace {
}
namespace {
// Struct_1401b6530_a0: the fields this code uses; src: SHAPE (11 accesses, used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_1401b6530_a0 {
    unsigned char _pad_0[0xD00];
    void** regionList;                      // D00
    void* interiorCells;                       // D08
    void* interiorCellBuckets;                       // D10  src: GUESS (low)
    unsigned char _pad_D18[0x8];
    void* addonNodes;                       // D20
    void* addonNodeBuckets;                       // D28  src: GUESS (low)
    unsigned char _pad_D30[0x8];
    void** pendingNodes;                      // D38  src: GUESS (medium)
    void* pendingNodesTail;                       // D40  src: GUESS (low)
    unsigned int pendingNodeCount;                // D48  src: GUESS (medium)
    unsigned char _pad_D4C[0x64];
    void** regionDataManager;                      // DB0
    char* merchantInventory;                       // DB8
};
}
namespace {
// Struct_1401b6530_pool: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1401b6530_pool {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (low)
    unsigned int lastFree;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* entries;  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_1401b6530_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401b6530_node {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}
namespace {
// Struct_1401b6530_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6530_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* next;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b6530_entry) == 0x20, "Struct_1401b6530_entry layout");
}
namespace {
// Struct_1401b6530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6530_self {
    unsigned char _pad_0[0x10];
    unsigned char formArrays[0xD50];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileList[0x10];         // D60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileCollection[0x50];         // D70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkDC0[0x10];         // DC0  src: SHAPE (embedded object: address only)
    unsigned char unkDD0[0x8];          // DD0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b6530_self) == 0xDD8, "Struct_1401b6530_self layout");
}
struct TESDataHandler;
extern "C" char* DAT_1421a3808;
extern "C" char vtbl_1417f5d88[];
extern "C" char vtbl_1417f5d68[];
extern "C" void sub_140ecf2a0(void* p);
extern "C" void TESFile_DeleteFileList(void* p);  // 1401ce6f0
extern "C" void TESDataHandler_CloseAllRegisteredArchives(void* p);  // 1401c3030
extern "C" void BGSCameraPathManager_dtor(void* p);  // 140317ec0
extern "C" void BSTScatterTableKernel_NoOpFunctor_c8150(void* a, void* b);  // 1401c8150
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void TESFileCollection_dtor(void* p);  // 1401c6a00
extern "C" long long* BSSimpleList_Clear_c63b0(void* p);  // 1401c63b0
extern "C" void crt_NiFree(const char* p);  // 140eaca30
extern "C" void CRT_EHVectorDestructorIterator(void* p, unsigned long long sz, unsigned long long, void (*dtor)());  // 1415a7e5c
// 1401c64b0
namespace {
}
namespace {
// Struct_g_TESDataHandler_1401b6850: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_g_TESDataHandler_1401b6850 {
    unsigned char _pad_0[0xD38];
    void** unkD38;                      // D38
    void* unkD40;                       // D40
    int unkD48;                         // D48
    unsigned char _pad_D4C[0x59];
    signed char unkDA5;  // DA5
};
}
namespace {
// Struct_1401b6850_nodeIter: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401b6850_nodeIter {
    unsigned char _pad_0[0x10];
    void* queuedForm;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1401b6850_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b6850_obj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1401b6850_obj) == 0xC, "Struct_1401b6850_obj layout");
}
namespace {
struct Struct_1401b6850_entry;
struct Struct_1401b6850_item;
}
// Opaque_1401b6850_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b6850_self;
namespace {
// Struct_1401b6850_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6850_entry {
    Struct_1401b6850_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1401b6850_item* queuedForm;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b6850_entry) == 0x18, "Struct_1401b6850_entry layout");
}
namespace {
// Struct_1401b6850_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6850_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401b6850_item) == 0x8, "Struct_1401b6850_item layout");
}
extern "C" char DAT_1421a3802;
extern "C" char DAT_14332dedb;
extern "C" unsigned DAT_1421a4270;
extern "C" unsigned DAT_1421a426c;
extern "C" char DAT_1421a4278[];
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
// 140ce3520
namespace {
struct TableLock {
    void* l;
    explicit TableLock(void* lk) : l(lk) { BSReadWriteLock_LockForWrite(l); }
    ~TableLock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct HandleSlot {
    unsigned bits;
    unsigned pad;
    Struct_1401b6850_obj* obj;
};  // 16-byte slot at 0x1421a4280
}
extern "C" HandleSlot DAT_1421a4280[];
// Opaque_1401b7170_copy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b7170_copy;
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" void* _alloca(size_t n);
namespace {
struct Slot {
    void** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

struct Container {
    char pad00[0x10];
    Slot slots[1];
};
}
namespace {
struct ArrayBucket {
    uint64_t* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;
};
}
// 140ce0980
namespace {
struct ArrayBucket_1401ba8e0 {
    uint64_t* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;
};
}
namespace {
struct Holder {
    char pad[0xd28];
    void** entries;                     // +0xd28
    unsigned short pad30;               // +0xd30
    unsigned short count;               // +0xd32
};
}
struct TESObjectCELL;
struct TESWorldSpace;
namespace {
// Struct_1401bb980_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bb980_entry {
    unsigned char _pad_0[0x8];
    void* cell;                        // 08  src: GUESS (medium)
    void* nextNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401bb980_entry) == 0x18, "Struct_1401bb980_entry layout");
}
namespace {
// Struct_1401bb980_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401bb980_cell {
    unsigned char _pad_0[0x64];
    int capacity;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned long long sentinel;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned long long cellEntries;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401bb980_cell) == 0x88, "Struct_1401bb980_cell layout");
}
namespace {
// Struct_1401bb980_dataHandler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401bb980_dataHandler {
    unsigned char _pad_0[0x6B8];
    void* worldSpaces;  // 6B8  src: GUESS (medium)
    unsigned char _pad_6C0[0x8];
    unsigned int worldCount;  // 6C8  src: GUESS (medium)
    unsigned char _pad_6CC[0x4];
};
static_assert(sizeof(Struct_1401bb980_dataHandler) == 0x6D0, "Struct_1401bb980_dataHandler layout");
}
extern "C" bool TESObjectCELL_GetPersistentCell(TESObjectCELL* self);  // 1402bb140
extern "C" unsigned long long TESObjectCELL_GetDataXandY(Q a0, Q a1, Q a2);  // 1402bc660
extern "C" unsigned long long TESForm_LookupFormByID(Q self, Q hi, Q lo);  // 1401b4b50
extern "C" TESObjectCELL* TESWorldSpace_GetPersistentCell(TESWorldSpace* self);  // 140310820
extern "C" void BSReadWriteLock_LockForRead(void* l);  // 140ce3250
extern "C" unsigned long long BSCRC32_CRC_4Bytes(Q out, Q key);  // 140ce2570
extern "C" void BSReadWriteLock_UnlockForRead(void* l);  // 140ce3510
extern "C" long long DAT_1421a3668;
extern "C" char DAT_1431df4d0[];
namespace {
struct LockGuard {
    void* l;
    explicit LockGuard(void* lk) : l(lk) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(l); }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1401bdca0 {
    unsigned old;
    TagScope_1401bdca0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1401bdca0() { core1_tlsAllocTag = old; }
};
}
// sub_1401be710 (SkyrimSE.exe 1.7.104.0): walk intrusive list at self+0xd60 (node: [0]=value, [1]=next); f(value, head, false)
struct TESFile;
namespace {
// Struct_1401be710_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_1401be710_self {
    unsigned char _pad_0[0xD60];
    unsigned char files[0x8];  // D60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401be710_self) == 0xD68, "Struct_1401be710_self layout");
}
extern "C" bool TESFile_GenIndexTable(TESFile*, void*, bool);  // 1401cbaf0
// sub_1401beba0 (SkyrimSE.exe 1.7.104.0): count list nodes at self+0xd60 matching a filter selected by mode p2 (0: ce510; 1: ce3e0&&ce510; 2: !ce3e0&&ce510; 3: !ce3e0&&ce5b0)
struct TESFile_1401beba0;
namespace {
// Struct_1401beba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401beba0_self {
    unsigned char _pad_0[0xD60];
    unsigned char listFiles[0x8];  // D60  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESDataHandler::listFiles)
};
static_assert(sizeof(Struct_1401beba0_self) == 0xD68, "Struct_1401beba0_self layout");
}
// Opaque_1401beba0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401beba0_item;
namespace {
// Struct_1401beba0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401beba0_node {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401beba0_node) == 0x10, "Struct_1401beba0_node layout");
}
extern "C" bool TESFile_GetChecked(TESFile_1401beba0*);  // 1401ce510
extern "C" bool TESFile_GetActive(TESFile_1401beba0*);  // 1401ce5b0
extern "C" bool TESFile_GetMaster(TESFile_1401beba0*);  // 1401ce3e0
namespace {
// Struct_1401bfa00_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401bfa00_subObj {
    unsigned char _pad_0[0x18];
    unsigned char smallFiles[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401bfa00_subObj) == 0x20, "Struct_1401bfa00_subObj layout");
}
// Opaque_1401bfa00_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401bfa00_outPtr;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int sub_1401c55b0(void* self, void* flagPtr);
namespace {
// Struct_1401bfa80_self_2: the part of an object this function uses; src: SHAPE (a view, used as TESDataHandler by the code it comes from or goes to, field names from there)
struct Struct_1401bfa80_self_2 {
    unsigned char _pad_0[0xD60];
    unsigned char files[0x60];         // D60  src: SHAPE (embedded object: address only)
    void* loadedFiles;                       // DC0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401bfa80_self_2) == 0xDC8, "Struct_1401bfa80_self_2 layout");
}
namespace {
// Struct_1401bfa80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bfa80_self {
    unsigned char _pad_0[0xDC8];
    unsigned int loadedFileCapacity;  // DC8  src: GUESS (medium)
    unsigned char _pad_DCC[0x4];
    unsigned int loadedFileCount;  // DD0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401bfa80_self) == 0xDD4, "Struct_1401bfa80_self layout");
}
// Opaque_1401c9200_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9200_arg;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void BSTArrayBase_InitialReserve(unsigned* base, void* functor, unsigned capacity, unsigned elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* base, void* functor, unsigned capacity, unsigned elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapAlloc);  // 140ce11f0
extern "C" void ArchiveManager_OpenMasterArchives_c09c0(void* names, bool active);  // 1401c09c0
extern "C" unsigned char TESFile_CheckMastersPresent(char* file);  // 1401cc4e0
extern "C" void TESFile_SetChecked(char* file, bool active);  // 1401ce4e0
extern "C" const char* getOfficialMasterName(unsigned i);  // 14159a1d0
extern "C" const char* sub_14159a1b0(unsigned i);
extern "C" unsigned GetGlobal_9a090();  // 14159a090
extern "C" void BSFixedString_Release(void* fixedString);  // 140eb1100
extern "C" void TESDataHandler_SortFileListByParentage(char* handler);  // 1401be500
namespace {
struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(char* vt, void* a) : vtbl(vt), alloc(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Node {
    char* item;
    Node* next;
};
// BSTArray<BSFixedString> (heap allocator {data, capacity} + BSTArrayBase {size})
struct NameArray {
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline NameArray() {
        ((void (*)(void* heapAlloc))BSTArrayHeapAllocator_ctor)(this);
        ((void (*)(unsigned* base))BSTArrayBase_ctor)(&size);
        Functor f(vtbl_1417e16e8, this);
        BSTArrayBase_InitialReserve(&size, &f, 0x20, 8);
    }
    __forceinline ~NameArray() {
        if (data) {
            char** p = data;
            for (unsigned long long n = size; n; --n) BSFixedString_Release(p++);
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)(unsigned* base))BSTArrayBase_dtor_e0ca0)(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
// BSScrapArray<TESFile*> (scrap allocator {?, data, capacity} + BSTArrayBase {size})
struct ScrapArray {
    void* a;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline ScrapArray() {
        a = 0;
        data = 0;
        cap = 0;
        ((void (*)(unsigned* base))BSTArrayBase_ctor)(&size);
        Functor f(vtbl_1417efb40, this);
        BSTArrayBase_InitialReserve(&size, &f, 0x20, 8);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)(unsigned* base))BSTArrayBase_dtor_e0ca0)(&size);
    }
    __forceinline void push(char* file) {
        unsigned i;  // src: GUESS (high) index returned by the scrap allocator, 0xffffffff = failed
        {
            Functor f(vtbl_1417efb40, this);
            i = BSTArrayBase_AddUninitialized(&size, &f, cap, 8);
        }
        if (i != 0xffffffffu) data[i] = file;
    }
    __forceinline bool contains(char* file) const {
        unsigned found = 0xffffffffu;  // src: GUESS (high) index of the match, 0xffffffff = none
        for (unsigned i = 0; i < size && found == 0xffffffffu; ++i)
            if (data[i] == file) found = i;
        return found != 0xffffffffu;
    }
};
__forceinline char* findFile(Node* n, const char* name) {
    if (!n) return 0;
    do {
        char* f = n->item;  // src: GUESS (high) TESFile* stored in the list node
        if (!f) return 0;
        if (!_stricmp(name, (char*)&((TESFile*)f)->fileName)) return f;
        n = n->next;
    } while (n);
    return 0;
}
}
extern "C" InventoryEntryData* InventoryChanges_GetObjectInList(void* inventory, const TESBoundObject* object, bool unused, unsigned checkRefs);  // 140234120
extern "C" ExtraDataList* sub_1401c7cf0(const InventoryEntryData* entry);
extern "C" void TESDataHandler_CreateBarterContainer(TESDataHandler* manager, TESObjectREFR* merchant);  // 1401c22f0
extern "C" short ExtraDataList_GetCount_648f0(const ExtraDataList* extra);  // 1401648f0
extern "C" unsigned* ExtraDataList_GetOriginalReference(const ExtraDataList* extra, unsigned* handle);  // 1401642a0
extern "C" void ExtraDataList_RemoveOriginalReferenceExtra(void* extra);  // 140164230
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned* handle, TESObjectREFR** reference);  // 14017ed00
extern "C" void* Actor_GetActorBase(PlayerCharacter* player);  // 14069dcd0
extern "C" void ExtraDataList_SetOwnership(void* extra, void* owner);  // 14015fda0
extern "C" void ExtraDataList_dtor_c6f30(void* node, int flags);  // 1401c6f30
extern "C" int BaseExtraList_ItemsInList(const ExtraDataList* extra);  // 1401573b0
extern "C" void* BaseExtraList_GetComponentByTypeId(const ExtraDataList* extra, unsigned type);  // 1401571c0
extern "C" void* ExtraDataList_GetInventoryChanges(void* extra);  // 140164c20
extern "C" void ExtraDataList_dtor_57470(ExtraDataList* extra);  // 140157470
namespace {

const unsigned kInventoryTag = 0x62;  // allocation tag
const unsigned kExtraCount = 0x24;  // extra data type

// NiPointer<TESObjectREFR>
struct ReferencePointer {
    TESObjectREFR* reference;

    __forceinline ReferencePointer() : reference(nullptr) {}
    __forceinline ~ReferencePointer() { Release(reference); }
    __forceinline void Reset() {
        if (TESObjectREFR* old = reference) {
            reference = nullptr;
            Release(old);
        }
    }

private:
    static __forceinline void Release(TESObjectREFR* reference) {
        if (!reference)
            return;
        h11::HRefSub* counted = (h11::HRefSub*)((char*)reference + 0x20);  // src: GUESS (high)
        if ((_InterlockedDecrement(&counted->count) & 0x3FF) == 0)
            ((void (*)(void*))counted->vtbl[1])(counted);
    }
};

typedef clib::BSSimpleList<ExtraDataList*> StackList;

__forceinline unsigned CountExtraData(ExtraDataList* extra) {
    void* lock = &extra->_lock;
    BSReadWriteLock_LockForRead(lock);
    const unsigned count = BaseExtraList_ItemsInList(extra);
    BSReadWriteLock_UnlockForRead(lock);
    return count;
}

__forceinline void* GetExtraData(ExtraDataList* extra, unsigned type) {
    void* lock = &extra->_lock;
    BSReadWriteLock_LockForRead(lock);
    void* data = BaseExtraList_GetComponentByTypeId(extra, type);  // src: GUESS (high)
    BSReadWriteLock_UnlockForRead(lock);
    return data;
}

__forceinline void RemoveStack(InventoryEntryData* entry, ExtraDataList* extra) {
    bslist::Remove(entry->extraLists, extra, [](StackList* node) { ExtraDataList_dtor_c6f30(node, 1); });
}

__forceinline void Delete(ExtraDataList* extra) {
    ExtraDataList_dtor_57470(extra);
    operator_delete_sized(extra, sizeof(*extra));  // operator delete
}

// Whether the reference holds an item of this kind with this very extra data.
__forceinline bool IsHeldBy(TESObjectREFR* holder, const TESBoundObject* object, const ExtraDataList* extra) {
    void* inventory = ExtraDataList_GetInventoryChanges(&holder->extraList);
    if (!inventory)
        return false;
    const InventoryEntryData* entry = InventoryChanges_GetObjectInList(inventory, object, true, 0);
    if (!entry)
        return false;
    for (const StackList* node = entry->extraLists; node && node->item; node = node->next) {
        if (node->item == extra)
            return true;
    }
    return false;
}

// Moves the items from the container to the player. Returns false if the stack's extra data is gone afterwards.
__forceinline bool TakeFromContainer(TESObjectREFR* container, InventoryEntryData* entry, ExtraDataList* extra, int count) {
    // Extra data that is nothing but a count does not tell the stack from others.
    ExtraDataList* wanted = nullptr;  // src: GUESS (high)
    if (CountExtraData(extra) != 0 && !(extra->GetCount_14017ee40() == 1 && GetExtraData(extra, kExtraCount)))
        wanted = extra;
    unsigned droppedHandle[2];  // src: GUESS (high)
    const int kSelling = 2;  // src: GUESS (medium)
    container->RemoveItem(droppedHandle, (TESForm*)entry->object, count, kSelling, (long long)wanted, (long long)g_pPlayer, 0, 0);

    const bool isInContainer = IsHeldBy(container, entry->object, extra);  // src: GUESS (high)
    const bool isWithPlayer = IsHeldBy(g_pPlayer, entry->object, extra);  // src: GUESS (high)
    if (isInContainer || isWithPlayer || (unsigned)extra->ExtraDataList::GetCount_14017ee40() >= 2 || ExtraDataList_GetCount_648f0(extra) > 1)
        return true;
    RemoveStack(entry, extra);
    return false;
}

// Has the player pick the item up. Returns false if the stack's extra data is not needed afterwards.
__forceinline bool TakeLooseItem(TESObjectREFR* item, InventoryEntryData* entry, ExtraDataList* extra, int count) {
    ExtraDataList_SetOwnership(&item->extraList, Actor_GetActorBase(g_pPlayer));
    ExtraDataList_RemoveOriginalReferenceExtra(&item->extraList);
    g_pPlayer->PickUpObject(item, count, false, false);
    RemoveStack(entry, extra);
    return CountExtraData(extra) >= 2 || ExtraDataList_GetCount_648f0(extra) > 1;
}

// The stack to begin with: the one that was bought, or else the first.
__forceinline StackList* FindStack(const InventoryEntryData* entry, const InventoryEntryData* bought) {
    if (bought->extraLists && bought->extraLists->item) {
        for (StackList* node = entry->extraLists; node; node = node->next) {
            if (!node->item || node->item == sub_1401c7cf0(bought))
                return node;
        }
    }
    return entry->extraLists;
}

}

// sub_1401b6290  name: TESDataHandler::TESDataHandler  // src: LE_MAP (??0TESDataHandler@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401b6290 -- constructor of the cell/addon-node manager singleton: registers `this`
// in its global slot, runs the 138-entry element constructors, resets the two primitive
// arrays and the working lists, and allocates its three helper objects (under allocation
// tag 0x59) plus the global scratch object.
char* TESDataHandler::Construct_1401b6290() {
    SKD_FN(1401b6290);
    Struct_1401b6290_self* self = (Struct_1401b6290_self*)this;
    g_pTESDataHandler = (char*)self;
    EHVectorConstructorIterator(&self->formArrays, 0x18, 0x8a, (void (*)())sub_1401c6150, (void (*)())BSTArray_dtor_c64b0);

    ((Struct_g_TESDataHandler*)self)->unkD18 = 0;
    *(uint*)&((Struct_g_TESDataHandler*)self)->unkD1C = 0x10000;
    ((Struct_g_TESDataHandler*)self)->unkD10 = 0;
    ((Struct_g_TESDataHandler*)self)->interiorCells = vtbl_1417f5d78;
    ((Struct_g_TESDataHandler*)self)->unkD30 = 0;
    ((Struct_g_TESDataHandler*)self)->unkD34 = 0x10000;
    ((Struct_g_TESDataHandler*)self)->unkD28 = 0;
    ((Struct_g_TESDataHandler*)self)->addonNodes = vtbl_1417f5d98;
    ((Struct_g_TESDataHandler*)self)->unkD48 = 0;
    ((Struct_g_TESDataHandler*)self)->unkD38 = 0;
    ((Struct_g_TESDataHandler*)self)->unkD40 = 0;
    ((Struct_g_TESDataHandler*)self)->files = 0;
    ((Struct_g_TESDataHandler*)self)->unkD68 = 0;
    BSTArrayHeapAllocator_ctor(&self->compiledFileCollection);
    BSTArrayBase_ctor(&self->unkD80);
    BSTArrayHeapAllocator_ctor(&self->unkD88);
    BSTArrayBase_ctor(&self->unkD98);
    BSTArrayHeapAllocator_ctor(&self->unkDC0);
    BSTArrayBase_ctor(&self->unkDD0);

    TagScope tag(0x59);  // src: GUESS (low) -- allocation-tag scope guard for the helper allocations
    ((Struct_g_TESDataHandler*)self)->nextID = 0x800;
    ((Struct_g_TESDataHandler*)self)->activeFile = 0;
    *(uint*)&((TESDataHandler*)self)->masterSave = 0;
    *(ushort*)&((TESDataHandler*)self)->exportingPlugin = 0;
    *(byte*)&((TESDataHandler*)self)->hasDesiredFiles = 1;
    *(ushort*)&((TESDataHandler*)self)->dontRemoveIDs = 0;

    void* mem = MMAlloc(0x20);  // src: GUESS (high) -- raw buffer for the first helper
    TESRegionList* helperA = 0;  // src: GUESS (low) -- first helper (TESRegionList ctor), built from the buffer
    if (mem != 0) helperA = TESRegionList_ctor(mem, 1);
    ((Struct_g_TESDataHandler*)self)->regionList = helperA;
    ((TESDataHandler*)self)->merchantInventory = 0;
    ((Struct_g_TESDataHandler*)self)->unkD1E = 100;

    mem = MMAlloc(0x10);
    Opaque_1401b6290_helperB* helperB = 0;  // src: GUESS (low) -- second helper, built from the buffer
    if (mem != 0) helperB = (Opaque_1401b6290_helperB*)TESRegionDataManager_ctor(mem);
    *(void**)&((TESDataHandler*)self)->regionDataManager = helperB;

    mem = MMAlloc(0x38);
    NiFormArray* scratchObj = 0;  // src: GUESS (medium) -- object published to the global scratch slot
    if (mem != 0) scratchObj = NiFormArray_ctor(mem);
    pCameraPathManager = scratchObj;
    *(byte*)&((TESDataHandler*)self)->checkingModels = 0;
    sub_140ecf280(RegistryClearListener);
    return (char*)self;
}

// sub_1401b6530  name: TESDataHandler::~TESDataHandler  // src: FO4_PDB (??1TESDataHandler@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 21.0, gap 19.8)
// sub_1401b6530 -- destructor body of the cell/addon-node manager (mirror of
// sub_1401b6290): tears down the helper objects under allocation tag 0x59, empties the
// shared 24-byte-entry pool, frees the pending-node list, restores the two array vtables
// and runs the element destructors.
void TESDataHandler::Destruct_1401b6530() {
    SKD_FN(1401b6530);
    Struct_1401b6530_self* self = (Struct_1401b6530_self*)this;
    {
        TagScope tag(0x59);
        sub_140ecf2a0(RegistryClearListener);
        InventoryChanges* spare = (InventoryChanges*)(((Struct_1401b6530_a0*)self)->merchantInventory);  // src: GUESS (medium) optional helper at 0xdb8
        if (spare != 0) {
            spare->Dtor();
            operator_delete_sized(spare, 0x20);
        }
        {
            TagScope inner(0x59);
            TESFile_DeleteFileList(&self->fileList);
        }
        TESDataHandler_CloseAllRegisteredArchives(self);
        void** obj = ((Struct_1401b6530_a0*)self)->regionList;  // src: GUESS (low) owned object, released with flag 1
        if (obj != 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
        obj = ((Struct_1401b6530_a0*)self)->regionDataManager;
        if (obj != 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
        NiFormArray* scratch = (NiFormArray*)pCameraPathManager;  // src: GUESS (medium) scratch object from (*(char**)&DAT_1431df558)
        if (scratch != 0) {
            BGSCameraPathManager_dtor(scratch);
            operator_delete_sized(scratch, 0x38);
        }
        char* pool = TESForm_pAllForms;  // src: GUESS (medium) shared entry pool from DAT_1421a3808
        pCameraPathManager = 0;
        uint count = 0;  // src: GUESS (medium) live entries after the pass
        if (pool != 0) {
            Struct_1401b6530_entry* entry = (Struct_1401b6530_entry*)((Struct_1401b6530_pool*)pool)->entries;  // src: GUESS (medium) first 24-byte entry
            if (entry == 0) {
                ((Struct_1401b6530_pool*)pool)->capacity = 0;
            } else {
                int remaining = ((Struct_1401b6530_pool*)pool)->capacity;  // src: GUESS (medium) entries left to visit
                count = 0;
                if (remaining != 0) {
                    do {
                        remaining = remaining - 1;
                        if (entry->next != 0) {
                            BSTScatterTableKernel_NoOpFunctor_c8150(entry, &entry->unk08);
                            entry->next = 0;
                        }
                        entry = (Struct_1401b6530_entry*)&entry->unk18;
                    } while (remaining != 0);
                    count = ((Struct_1401b6530_pool*)pool)->capacity;
                }
            }
            ((Struct_1401b6530_pool*)pool)->freeCount = count;
            ((Struct_1401b6530_pool*)pool)->lastFree = count;
        }
    }  // allocation tag restored
    if (*(void**)&self->unkDC0[0] != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->unkDC0);
        *(uint*)&self->unkDD0[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unkDD0);
    BSTArrayHeapAllocator_dtor(&self->unkDC0);
    TESFileCollection_dtor(&self->fileCollection);
    BSSimpleList_Clear_c63b0(&self->fileList);
    void** node = ((Struct_1401b6530_a0*)self)->pendingNodes;  // src: GUESS (medium) head of pending-node list
    while (node != 0) {
        void** next = (void**)*node;  // src: GUESS (high) singly linked, next at +0
        ((Struct_1401b6530_node*)node)->unk10 = 0;
        operator_delete_sized(node, 0x18);
        node = next;
    }
    ((Struct_1401b6530_a0*)self)->pendingNodeCount = 0;
    *(void**)&((Struct_1401b6530_a0*)self)->pendingNodes = 0;
    ((Struct_1401b6530_a0*)self)->pendingNodesTail = 0;
    ((Struct_1401b6530_a0*)self)->addonNodes = vtbl_1417f5d88;
    crt_NiFree((const char*)((Struct_1401b6530_a0*)self)->addonNodeBuckets);
    ((Struct_1401b6530_a0*)self)->interiorCells = vtbl_1417f5d68;
    crt_NiFree((const char*)((Struct_1401b6530_a0*)self)->interiorCellBuckets);
    CRT_EHVectorDestructorIterator(&self->formArrays, 0x18, 0x8a, (void (*)())BSTArray_dtor_c64b0);
    g_pTESDataHandler = 0;
}

// sub_1401b6850  name: TESDataHandler::CleanUpBadForms  // src: FO4_PDB (?CleanUpBadForms@TESDataHandler@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 5.1 above the next one)
// sub_1401b6850 -- flush the manager's pending-deletion list.  Unless the manager still
// has live entries and the global "defer" flag is set, every queued object is either
// deleted outright (no handle) or has its handle slot released in the global handle table
// (clear in-use flag, drop the slot's reference, push the slot on the free list), under the
// allocation tag 0x65 with the "flushing" byte raised.  Otherwise just flags a retry.
void TESDataHandler::CleanUpBadForms() {
    SKD_FN(1401b6850);
    Opaque_1401b6850_self* self = (Opaque_1401b6850_self*)this;
    if (((Struct_g_TESDataHandler_1401b6850*)self)->unkD48 != 0 && TESForm_bFormIDsBashed != 0) {
        g_TESDataHandler_CleanUpBadForms_flag = 1;
        return;
    }
    TagScope tag(0x65);  // src: GUESS (medium)
    char savedFlag = ((Struct_g_TESDataHandler_1401b6850*)self)->unkDA5;  // src: GUESS (medium)
    ((Struct_g_TESDataHandler_1401b6850*)self)->unkDA5 = 1;
    // walk the pending list; each entry carries the queued object at +0x10
    for (Struct_1401b6850_entry* pending = (Struct_1401b6850_entry*)((Struct_g_TESDataHandler_1401b6850*)self)->unkD38; pending != 0;) {  // src: GUESS (medium)
        Struct_1401b6850_entry* entry = pending;  // src: GUESS (medium)
        pending = pending->next;
        Struct_1401b6850_item* item = entry->queuedForm;  // src: GUESS (medium)
        TESObjectREFR* handle = (TESObjectREFR*)(((long long (*)(void*))(*(const TESForm_vtbl**)item)->AsReference2)(item));  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        if (handle == nullptr) {
            ((PolymorphicObject*)item)->DeletingDtor(1);
        } else {
            u64 handleOut;  // src: GUESS (low)
            unsigned* handleBits = handle->GetHandle((unsigned*)&handleOut);  // src: GUESS (medium)
            if (*handleBits != 0) {
                TableLock tableLock(BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (medium)
                unsigned slotIndex = *handleBits & 0xfffff;  // src: GUESS (medium)
                HandleSlot* slot = &BSPointerHandleManager_5_HandleEntries[slotIndex];  // src: GUESS (medium)
                unsigned slotBits = slot->bits;  // src: GUESS (medium)
                if (((slotBits >> 0x1a) & 1) != 0 && (slotBits & 0x3f00000) == (*handleBits & 0x3f00000)) {
                    slot->bits = slotBits & 0xfbffffff;
                    slot->obj->unk08 = slot->obj->unk08 & 0x3ff;
                    long long* refObj = (long long*)slot->obj;  // src: GUESS (medium)
                    if (refObj != 0) {
                        slot->obj = 0;
                        s64 oldRefCount = _InterlockedExchangeAdd64(refObj + 1, -1);  // src: GUESS (medium)
                        if (((int)oldRefCount - 1U & 0x3ff) == 0)
                            ((NiRefObject*)refObj)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    unsigned freeTail = slotIndex;  // src: GUESS (medium)
                    if (g_BSPointerHandleManager_GetHandle_int_2 != 0xffffffff) {
                        HandleSlot* oldHead = &BSPointerHandleManager_5_HandleEntries[g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (medium)
                        oldHead->bits = oldHead->bits & 0xfff00000;
                        oldHead->bits = oldHead->bits | slotIndex;
                        freeTail = g_BSPointerHandleManager_GetHandle_int;
                    }
                    g_BSPointerHandleManager_GetHandle_int = freeTail;
                    slot->bits = slot->bits & 0xfff00000;
                    slot->bits = slot->bits | slotIndex;
                    g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
                }
            }
        }
    }
    // release the remaining pending entries back to the allocator
    for (void** nodeIter = ((Struct_g_TESDataHandler_1401b6850*)self)->unkD38; nodeIter != 0;) {  // src: GUESS (medium)
        void** nextNode = (void**)*nodeIter;  // src: GUESS (medium)
        ((Struct_1401b6850_nodeIter*)nodeIter)->queuedForm = 0;
        operator_delete_sized(nodeIter, 0x18);
        nodeIter = nextNode;
    }
    ((Struct_g_TESDataHandler_1401b6850*)self)->unkD48 = 0;
    *(void**)&((Struct_g_TESDataHandler_1401b6850*)self)->unkD38 = 0;
    ((Struct_g_TESDataHandler_1401b6850*)self)->unkD40 = 0;
    ((Struct_g_TESDataHandler_1401b6850*)self)->unkDA5 = savedFlag;
}

// sub_1401b7170  name: TESDataHandler::NotUniqueID  // src: FO4_PDB (order: between 1401b6ea0 and 1401b7200; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 123, here 125)
// sub_1401b7170: strlen, alloca a 16-aligned copy, strcpy_s it, look up via sub_1401e5a30, return byte at +0x1a or 0.
long long TESDataHandler::NotUniqueID(const char* name /* src: GUESS (medium) */) {
    SKD_FN(1401b7170);
    s64 unusedArg /* src: GUESS (low) */ = (s64)this;
    size_t len = -1;  // strlen(name), computed by counting from -1 (src: GUESS (low))
    do {
        ++len;
    } while (name[len]);
    size_t copyLen = len + 1;  // includes the terminating NUL (src: GUESS (low))
    size_t allocSize = copyLen + 0xF;  // round up to 16 bytes, saturating on overflow (src: GUESS (low))
    if (allocSize < copyLen)
        allocSize = 0xFFFFFFFFFFFFFF0ULL;
    Opaque_1401b7170_copy* copy = (Opaque_1401b7170_copy*)_alloca(allocSize & 0xFFFFFFFFFFFFFFF0ULL);  // src: GUESS (medium)
    strcpy_s((char*)copy, copyLen, name);
    TESForm* form = TESForm_GetFormByEditorID((char*)copy);  // src: GUESS (medium)
    if (form)
        return form->formType;
    return (long long)form;
}

// sub_1401ba840  name: TESDataHandler::GetFormOfTypeAtIndex  // src: FO4_PDB (TESDataHandler::GetFormOfTypeAtIndex, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401ba840: indexed lookup into a 24-byte-stride array of pointer arrays at a1 + 0x10
TESRace* TESDataHandler::GetFormOfTypeAtIndex(uint8_t slotIndex /* src: GUESS (medium) */, uint32_t entryIndex /* src: GUESS (medium) */) {
    SKD_FN(1401ba840);
    Container* container /* src: GUESS (medium) */ = (Container*)this;
    Slot* slot = &container->slots[slotIndex];  // src: GUESS (medium)
    // bounds check against the slot's element count before indexing
    if (entryIndex < slot->size)
        return (TESRace*)(slot->data[entryIndex]);
    return nullptr;
}

// sub_1401ba870  name: TESDataHandler::GetIndexOfTypeForm  // src: FO4_PDB (?GetIndexOfTypeForm@TESDataHandler@@QEAAIEPEBVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.2 above the next one)
// Linear search for a 64-bit item in the indexed array bucket at self + 0x10 + 24 * idx.
unsigned TESDataHandler::GetIndexOfTypeForm(uint8_t bucketIndex /* src: GUESS (medium) */, u64 item /* src: GUESS (medium) */) {
    SKD_FN(1401ba870);
    char* self /* src: GUESS (medium) */ = (char*)this;
    ArrayBucket* bucket = (ArrayBucket*)(self + 24ULL * bucketIndex + 0x10);  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned count = bucket->size;  // src: GUESS (high)
    if (count) {
        do {
            if (foundIndex != 0xFFFFFFFF)
                break;
            foundIndex = index;
            if (bucket->data[index] != item)
                foundIndex = 0xFFFFFFFF;
            ++index;
        } while (index < count);
    }
    return foundIndex;  // src: GUESS (low)
}

// sub_1401ba8e0  name: TESDataHandler::RemoveFastFromFormList  // src: FO4_PDB (?RemoveFastFromFormList@TESDataHandler@@QEAAXEPEAVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.2 above the next one)
// Finds and unordered-removes a 64-bit entry from the indexed array bucket at self + 0x10 + 24 * idx.
void TESDataHandler::RemoveFastFromFormList(uint8_t index /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    SKD_FN(1401ba8e0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    ArrayBucket_1401ba8e0* arr = (ArrayBucket_1401ba8e0*)(self + 24ULL * index + 0x10);  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    unsigned n = arr->size;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != value)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFF) {
            unsigned rem = n - idx - 1;  // src: GUESS (medium)
            unsigned cnt = 1;  // src: GUESS (medium)
            if (rem < 1)
                cnt = rem;
            // Swap-with-last removal: move the tail element into the hole, then shrink the size.
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&arr->size, arr->data, idx, n - cnt, cnt, 8);
            --arr->size;
        }
    }
}

// sub_1401ba9d0  name: TESDataHandler::GetAddonNode  // src: FO4_PDB (order: between 1401ba750 and 1401bb0c0; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// sub_1401ba9d0 -- bounds-checked element getter: returns entries[index] (pointer array at +0xd28, 16-bit count at
// +0xd32), or null when index >= count.
BGSAddonNode* TESDataHandler::GetAddonNode(unsigned int index) {
    SKD_FN(1401ba9d0);
    Holder* self = (Holder*)this;
    if (index >= self->count) return nullptr;
    return (BGSAddonNode*)(self->entries[index]);
}

// sub_1401bb480  name: TESDataHandler::GetCellFromWorldCoord  // src: FO4_PDB (order: between 1401bb0c0 and 1401bb4e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 89)
// sub_1401bb480 -- cell-grid lookup wrapper: converts world x,y floats to grid indices (floor(v) >> 12) and tail-calls
// sub_1401bb4e0(mgr, gx, gy, zone, flag).
TESObjectCELL* TESDataHandler::GetCellFromWorldCoord(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, TESWorldSpace* zone /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1401bb480);
    float fx = (float)(int)x;  // src: GUESS (medium) truncated x, adjusted below for negative values
    if (x - fx < 0.0f) fx = fx - 1.0f;
    int gx = (int)fx >> 12;  // src: GUESS (medium) grid column index
    float fy = (float)(int)y;  // src: GUESS (medium) truncated y, adjusted below for negative values
    if (y - fy < 0.0f) fy = fy - 1.0f;
    int gy = (int)fy >> 12;  // src: GUESS (medium) grid row index
    return this->GetCellFromCellCoord(gx, gy, zone, flag);
}

// sub_1401bb980  name: TESDataHandler::FindCellForRef  // src: GUESS (confidence: medium) (iterates registered cell array, checks cached cell, locks cell map, walks grid bucket for ref, cache)
// sub_1401bb980 -- find the cell (registered with the manager) that currently holds ref param_2: checks the cached
// current-cell first, then every registered cell's grid entry (looked up under the cell-map lock) and caches the hit.
// Mechanical transcription of the decompilation with the cell-map lock as an RAII guard.
long long TESDataHandler::FindCellForRef(long long* ref /* src: GUESS (high) */) {
    SKD_FN(1401bb980);
    Struct_1401bb980_cell* cell;  // src: GUESS (medium)
    longlong nextNode;  // src: GUESS (low)
    char inInterior;  // src: GUESS (low)
    longlong* holder;  // src: GUESS (medium)
    longlong* end;  // src: GUESS (medium)
    longlong* found;  // src: GUESS (medium)
    Struct_1401bb980_entry* entry;  // src: GUESS (medium)
    longlong* cursor;  // src: GUESS (medium)
    int refKey;  // src: GUESS (medium)
    longlong cellIndex;  // src: GUESS (medium)
    short coordY[4];  // src: GUESS (low)
    short coordX[4];  // src: GUESS (low)
    uint bucketHash[2];  // src: GUESS (low)

    cursor = nullptr;
    if (g_TESDataHandler_FindCellForRef_pTESWorldSpace != 0) {
        inInterior = TESObjectCELL_GetPersistentCell((TESObjectCELL*)ref);
        if (inInterior == '\0') {
            TESObjectCELL_GetDataXandY(ref, coordX, coordY);
            holder = (longlong*)TESForm_LookupFormByID(g_TESDataHandler_FindCellForRef_pTESWorldSpace, (int)coordX[0], (int)coordY[0]);
        } else {
            holder = (longlong*)TESWorldSpace_GetPersistentCell((TESWorldSpace*)g_TESDataHandler_FindCellForRef_pTESWorldSpace);
        }
        if ((holder == ref) && (g_TESDataHandler_FindCellForRef_pTESWorldSpace != 0)) {
            return g_TESDataHandler_FindCellForRef_pTESWorldSpace;
        }
    }
    if ((int)((Struct_1401bb980_dataHandler*)this)->worldCount != 0) {
        cursor = (longlong*)((Struct_1401bb980_dataHandler*)this)->worldSpaces;
    }
    holder = (longlong*)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    cellIndex = 0;
    do {
        do {
            found = nullptr;
            end = found;
            if ((uint)((Struct_1401bb980_dataHandler*)this)->worldCount != 0) {
                end = (longlong*)((longlong)((Struct_1401bb980_dataHandler*)this)->worldSpaces + (ulonglong)(uint)((Struct_1401bb980_dataHandler*)this)->worldCount * 8);
            }
            if (cursor == end) {
                return cellIndex;  // src: GUESS (low)
            }
            cell = (Struct_1401bb980_cell*)*cursor;
            cursor = cursor + 1;
        } while (cell == 0);
        inInterior = TESObjectCELL_GetPersistentCell((TESObjectCELL*)ref);
        g_TESDataHandler_FindCellForRef_pTESWorldSpace = (longlong)cell;
        if (inInterior == '\0') {
            TESObjectCELL_GetDataXandY(ref, coordX, coordY);
            refKey = CONCAT22(coordX[0], coordY[0]);
            {
                // The cell-map lock guards the grid bucket walk below.
                LockGuard lock(CellMapLock);
                BSCRC32_CRC_4Bytes(bucketHash, refKey);
                if ((longlong)cell->cellEntries != 0) {
                    entry = (Struct_1401bb980_entry*)((longlong)cell->cellEntries +
                                                      (ulonglong)(cell->capacity - 1U & bucketHash[0]) * 0x18);
                    nextNode = (longlong)entry->nextNode;
                    while (nextNode != 0) {
                        if (*(int*)entry == refKey) {
                            found = (longlong*)entry->cell;
                            break;
                        }
                        entry = (Struct_1401bb980_entry*)*(int**)&entry->nextNode;
                        nextNode = (longlong)entry - (longlong)cell->sentinel;
                    }
                }
            }
            if (((found != (longlong*)0x0) && ((*(uint*)(found + 2) >> 3 & 1) == 0)) &&
                (*(char*)(*holder + 0x5d8) == '\0')) {
                found = nullptr;
            }
        } else {
            found = (longlong*)TESWorldSpace_GetPersistentCell((TESWorldSpace*)cell);
        }
        if ((found == ref) &&
            (cursor = nullptr, cellIndex = (longlong)cell, (uint)((Struct_1401bb980_dataHandler*)this)->worldCount != 0)) {
            cursor = (longlong*)((longlong)((Struct_1401bb980_dataHandler*)this)->worldSpaces + (ulonglong)(uint)((Struct_1401bb980_dataHandler*)this)->worldCount * 8);
        }
    } while (true);
}

// sub_1401bdca0  name: TESDataHandler::ClearFileList  // src: FO4_PDB (order: between 1401bda30 and 1401bdd00; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 71, here 86)
// Tag stays set until the scope object is destroyed, after the callee returns.
long long TESDataHandler::ClearFileList() {
    SKD_FN(1401bdca0);
    s64 self /* src: GUESS (medium) */ = (s64)this;
    TagScope_1401bdca0 g(0x59);
    return ((long long (*)(long long))TESFile_DeleteFileList)(self + 0xD60);
}

// sub_1401be710  name: TESDataHandler::RegenFileListIndexTables  // src: FO4_PDB (?RegenFileListIndexTables@TESDataHandler@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.3)
// sub_1401be710 (SkyrimSE.exe 1.7.104.0): walk intrusive list at self+0xd60 (node: [0]=value, [1]=next); f(value, head, false)
void TESDataHandler::RegenFileListIndexTables() {
    SKD_FN(1401be710);
    Struct_1401be710_self* self = (Struct_1401be710_self*)this;
    void** node = (void**)&self->files;  // src: GUESS (medium) list cursor, walked via [1]
    while (node != 0 && (node[1] != 0 || node[0] != 0)) {
        TESFile_GenIndexTable((TESFile*)node[0], &self->files, false);
        node = (void**)node[1];
    }
}

// sub_1401be770  name: TESDataHandler::MoveFileAfterFileInFileList  // src: FO4_PDB (?MoveFileAfterFileInFileList@TESDataHandler@@QEAAXPEAVTESFile@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// Moves a plugin file directly behind another one in the load order.
void TESDataHandler::MoveFileAfterFileInFileList(TESFile* file, TESFile* target) {
    SKD_FN(1401be770);
    bool isRemoved = false;  // src: GUESS (high)
    bslist::List<TESFile*>* previous = nullptr;  // src: GUESS (high)
    bslist::List<TESFile*>* node = &this->files;  // src: GUESS (high)
    while (node) {
        if (node->item == file) {
            // The file comes before its target: take it out and look at the node that took its place.
            if (previous) {
                bslist::Remove(previous, file);
                node = previous->next;
            } else {
                bslist::Remove(node, file);
            }
            isRemoved = true;
            continue;
        }
        if (node->item == target) {
            bslist::List<TESFile*>* next = node->next;  // src: GUESS (high)
            if (!next) {
                bslist::InsertAfterLast(node, file);
            } else if (next->item != file) {
                if (!isRemoved)
                    bslist::Remove(next, file);
                bslist::PushFront(next, file);
            }
            return;
        }
        previous = node;
        node = node->next;
    }
}

// sub_1401beba0  name: TESDataHandler::CountCheckedFiles  // src: FO4_PDB (?CountCheckedFiles@TESDataHandler@@QEAAHW4COUNT_TYPE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.6 above the next one)
// sub_1401beba0 (SkyrimSE.exe 1.7.104.0): count list nodes at self+0xd60 matching a filter selected by mode p2 (0: ce510; 1: ce3e0&&ce510; 2: !ce3e0&&ce510; 3: !ce3e0&&ce5b0)
int TESDataHandler::CountCheckedFiles(int mode /* src: GUESS (medium) */) {
    SKD_FN(1401beba0);
    Struct_1401beba0_self* self /* src: GUESS (high) */ = (Struct_1401beba0_self*)this;
    int matchCount = 0;  // src: GUESS (medium) count of nodes that passed the filter
    Struct_1401beba0_node* node = (Struct_1401beba0_node*)&self->listFiles;  // src: GUESS (medium) list head stored at self+0xd60
    if (node == 0) return 0;
    do {
        Opaque_1401beba0_item* item = (Opaque_1401beba0_item*)node->file;  // src: GUESS (medium) value field of the list node
        if (item == 0) return matchCount;
        char passed = 0;  // src: GUESS (medium) result of the mode's predicate
        if (mode == 0) {
            passed = TESFile_GetChecked((TESFile_1401beba0*)item);
            if (passed != 0) matchCount++;
        } else if (mode == 1) {
            if (TESFile_GetMaster((TESFile_1401beba0*)item) != 0) {
                passed = TESFile_GetChecked((TESFile_1401beba0*)item);
                if (passed != 0) matchCount++;
            }
        } else if (mode == 2) {
            if (TESFile_GetMaster((TESFile_1401beba0*)item) == 0) {
                passed = TESFile_GetChecked((TESFile_1401beba0*)item);
                if (passed != 0) matchCount++;
            }
        } else if (mode == 3) {
            if (TESFile_GetMaster((TESFile_1401beba0*)item) == 0) {
                passed = TESFile_GetActive((TESFile_1401beba0*)item);
                if (passed != 0) matchCount++;
            }
        }
        node = (Struct_1401beba0_node*)node->next;  // next pointer of the list node
        if (node == 0) return matchCount;
    } while (true);
}

// sub_1401bfa00  name: TESDataHandler::CheckModsLoaded  // src: FO4_PDB (order: between 1401bf060 and 1401c0c10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 115, here 110)
// sub_1401bfa00: flag-gated check on DAT_143230778+0xBED, then two calls on this+0xD70 / +0xD88; returns out-byte.
char TESDataHandler::CheckModsLoaded(char checkFlag /* src: GUESS (medium) */) {
    SKD_FN(1401bfa00);
    char outByte = 0;  // src: GUESS (medium)
    if (checkFlag && g_pPlayer && (*((unsigned char*)&g_pPlayer->playerFlags.dragonRideTargetLocked) & 8))
        return 1;
    Opaque_1401bfa00_outPtr* outPtr = (Opaque_1401bfa00_outPtr*)&outByte;  // src: GUESS (medium)
    Struct_1401bfa00_subObj* subObj = (Struct_1401bfa00_subObj*)&this->compiledFileCollection;  // src: GUESS (medium)
    // second call operates on the sub-object at +0x18 (this+0xD88)
    if (sub_1401c55b0(subObj, &outPtr) == 1)
        sub_1401c55b0(&subObj->smallFiles, &outPtr);
    return outByte;  // src: GUESS (low)
}

// sub_1401bfa80  name: TESDataHandler::SortAndLoadPluginsFromPluginsFile  // src: FO4_PDB (order: between 1401bf060 and 1401c0c10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2401, here 2537)
// sub_1401bfa80 -- TESDataHandler: rebuild the plugin load order. Collects the plugin-name lists (sub_1401c09c0:
// listed names, and when !keepActive the active-name list), finds each name in the file list at
// DAT_14219ded8+0xd60 (BSSimpleList<TESFile*>), gathers matching files into a scrap array (activating them when
// !keepActive), then orders official masters (DAT_1420d9760 via sub_14159a1d0), the ini master list
// (sub_14159a1b0), masters, the non-master listed files, and every remaining file, copies the listed files into
// the handler's array at +0xdc0, rewrites the file list in that order and refreshes each file's dependencies.
// Returns whether a listed file was activated.
bool TESDataHandler::SortAndLoadPluginsFromPluginsFile(bool keepActive /* src: GUESS (high) !keepActive gates the active-list pass */) {
    SKD_FN(1401bfa80);
    Struct_1401bfa80_self* self = (Struct_1401bfa80_self*)this;
    bool activated = false;  // src: GUESS (high) set when a listed file is activated
    NameArray listed;  // src: GUESS (high) names from sub_1401c09c0(false)
    ArchiveManager_OpenMasterArchives_c09c0(&listed, false);
    NameArray active;  // src: GUESS (high) names from sub_1401c09c0(true)
    if (!keepActive) ArchiveManager_OpenMasterArchives_c09c0(&active, true);

    ScrapArray found;  // src: GUESS (high) matching files gathered from the listed names
    if (listed.size) {
        for (char **it = listed.data, **end = listed.data + listed.size; it != end; ++it) {  // src: GUESS (high) iterator and end over listed names
            const char* name = *it;  // src: GUESS (high) current listed plugin name
            Node* n = (Node*)&((TESDataHandler*)g_pTESDataHandler)->files.item;  // src: GUESS (high) head of the file list
            if (!name || !n) continue;
            TESFile* f = (TESFile*)findFile(n, name);  // src: GUESS (high) file matching the listed name [retyped f -> TESFile: GUESS (confidence: medium), read off the code]
            if (!f || !TESFile_CheckMastersPresent((char*)f)) continue;
            found.push((char*)f);
            if (keepActive) continue;
            unsigned idx = 0xffffffffu;  // src: GUESS (high) position of the name in the active list
            for (unsigned i = 0; i < active.size && idx == 0xffffffffu; ++i)  // src: GUESS (high) scan index
                if (active.data[i] == *it) idx = i;
            if (idx == 0xffffffffu) continue;
            TESFile_SetChecked((char*)f, true);
            activated = true;
        }
    }

    ScrapArray order;  // src: GUESS (high) final load order
    for (unsigned i = 0; i < 4; ++i) {  // src: GUESS (high) official master index
        const char* name = getOfficialMasterName(i);  // src: GUESS (high) official master name
        if (!name || !*name) continue;
        char* f = findFile((Node*)((Struct_1401bfa80_self_2*)self)->files, name);  // src: GUESS (high) file for the master name
        if (!f) continue;
        if (!keepActive) TESFile_SetChecked(f, true);
        order.push(f);
    }
    for (unsigned i = 0; i < GetGlobal_9a090(); ++i) {  // src: GUESS (high) ini master index
        const char* name = sub_14159a1b0(i);  // src: GUESS (high) ini master name
        if (!name || !*name) continue;
        char* f = findFile((Node*)((Struct_1401bfa80_self_2*)self)->files, name);  // src: GUESS (high) file for the ini master name
        if (!f) continue;
        if (!keepActive) TESFile_SetChecked(f, true);
        order.push(f);
    }

    // listed masters, then every master in the file list, then listed non-masters
    if (found.size) {
        for (char **it = found.data, **end = found.data + found.size; it != end; ++it) {  // src: GUESS (high) iterator over found files
            char* f = *it;  // src: GUESS (high) current found file
            if (f && ((unsigned char (*)(char* file))TESFile_GetMaster)(f) && !order.contains(f)) order.push(f);
        }
    }
    for (Node* n = (Node*)&((TESDataHandler*)g_pTESDataHandler)->files.item; n; n = n->next) {  // src: GUESS (high) walks the file list
        char* f = n->item;  // src: GUESS (high) current file in the list
        if (!f) break;
        if (((unsigned char (*)(char* file))TESFile_GetMaster)(f) && !order.contains(f)) order.push(f);
    }
    if (found.size) {
        for (char **it = found.data, **end = found.data + found.size; it != end; ++it) {  // src: GUESS (high) iterator over found files
            char* f = *it;  // src: GUESS (high) current found file
            if (f && !((unsigned char (*)(char* file))TESFile_GetMaster)(f) && !order.contains(f)) order.push(f);
        }
    }

    // handler's listed-file array (BSTArray<TESFile*> at +0xdc0, size +0xdd0)
    char*** arr = (char***)&((Struct_1401bfa80_self_2*)self)->loadedFiles;  // src: GUESS (high) handler's listed-file array
    if (*arr) {
        BSTArrayHeapAllocator_Deallocate(arr);
        self->loadedFileCount = 0;
    }
    for (unsigned i = 0; i < found.size; ++i) {  // src: GUESS (high) index into found files
        char** src = found.data;  // src: GUESS (high) found-file array base
        unsigned slot;  // src: GUESS (high) destination index in the handler's array
        {
            Functor f(vtbl_1417e16e8, arr);
            slot = BSTArrayBase_AddUninitialized(&self->loadedFileCount, &f, self->loadedFileCapacity, 8);
        }
        if (slot != 0xffffffffu) (*arr)[slot] = src[i];
    }

    // remaining (non-master, unlisted) files
    for (Node* n = (Node*)&((TESDataHandler*)g_pTESDataHandler)->files.item; n; n = n->next) {  // src: GUESS (high) walks the file list
        char* f = n->item;  // src: GUESS (high) current file in the list
        if (!f) break;
        if (!((unsigned char (*)(char* file))TESFile_GetMaster)(f) && !order.contains(f)) order.push(f);
    }

    // rewrite the file list: drop the tail nodes, then push front in reverse order
    TESDataHandler* dh = (TESDataHandler*)g_pTESDataHandler;  // src: GUESS (high) TESDataHandler base
    for (Node* j = (Node*)dh->files.next; j; *(Node**)& dh->files.next = j) {  // src: GUESS (high) walks the tail nodes
        Node* cur = j;  // src: GUESS (high) node being detached
        j = cur->next;
        cur->next = 0;
        Node* old = (Node*)dh->files.next;  // src: GUESS (high) current tail head
        if (old) {
            ((void (*)(void* node, void* a2, Opaque_1401c9200_arg* a3))ClearSinglyLinkedList_c9200)(old, 0, 0);
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(old, 0x10);
        }
    }
    dh->files.item = 0;
    for (long long k = (int)(order.size - 1); k >= 0; --k) {  // src: GUESS (high) reverse index over the load order
        char** slot = &order.data[k];  // src: GUESS (high) order entry being pushed
        if (!*slot) continue;
        if (dh->files.item) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Node* node = (Node*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (high) new list node
            if (node) {
                node->item = (char*)dh->files.item;
                node->next = 0;
            } else {
                node = 0;
            }
            node->next = (Node*)dh->files.next;
            *(Node**)&dh->files.next = node;
        }
        *(char**)&dh->files.item = *slot;
    }

    TESDataHandler_SortFileListByParentage(g_pTESDataHandler);
    Node* head = (Node*)&((TESDataHandler*)g_pTESDataHandler)->files.item;  // src: GUESS (high) head of the rebuilt file list
    if (head) {
        Node* n = head;  // src: GUESS (high) cursor for the refresh pass
        do {
            if (!n->next && !n->item) break;
            ((void (*)(char* file, void* list, void* a3))TESFile_GenIndexTable)(n->item, head, 0);
            n = n->next;
        } while (n);
    }
    return activated;
}

// sub_1401c2590  name: TESDataHandler::RemoveItemBarterContainer  // src: LE_MAP (?RemoveItemBarterContainer@TESDataHandler@@QAEXPAVItemChange@@HPAVTESObjectREFR@@@Z, matched by its arguments and what it does: takes the items the barter menu sold out of the merchant inventory at +0xdb8: from the container they are in to the player, or picked up if they lie loose)
// Hands items bought from a merchant over to the player. A merchant's stock is a list put together from the merchant's
// chests and the goods that lie around in the shop; each stack in it remembers the reference it came from. So the items
// are taken from that container, or picked up if the reference is the item itself.
void TESDataHandler::RemoveItemBarterContainer(const InventoryEntryData* bought /* src: GUESS (high) */, int count /* src: GUESS (high) */, TESObjectREFR* merchant /* src: GUESS (high) */) {
    SKD_FN(1401c2590);
    h11::TagScope tag(kInventoryTag);
    InventoryEntryData* entry = (InventoryEntryData*)this->merchantInventory->GetObjectInList(bought->object, true, 0);
    if (!entry)
        return;
    StackList* node = FindStack(entry, bought);
    bool isRefreshed = false;  // src: GUESS (high)
    ReferencePointer source;  // src: GUESS (high)
    while (count != 0) {
        source.Reset();
        if (!node) {
            // Out of stacks, but more is wanted: gather the merchant's goods again, once.
            if (isRefreshed)
                break;
            TESDataHandler_CreateBarterContainer(this, merchant);
            isRefreshed = true;
            entry = InventoryChanges_GetObjectInList(this->merchantInventory, bought->object, true, 0);
            if (!entry)
                break;
            node = entry->extraLists;
            continue;
        }

        ExtraDataList* extra = node->item;
        node = node->next;
        int taken = 1;  // src: GUESS (high)
        if (extra) {
            const int stackCount = ExtraDataList_GetCount_648f0(extra);  // src: GUESS (high)
            taken = stackCount;
            if (stackCount > 0) {
                unsigned handle;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetOriginalReference(extra, &handle), &source.reference);
                if (stackCount <= count)
                    ExtraDataList_RemoveOriginalReferenceExtra(extra);
                else
                    taken = count;
            }
        }
        if (!source.reference) {
            if (!node)
                break;
            continue;
        }

        if (source.reference->GetContainer()) {
            if (!TakeFromContainer(source.reference, entry, extra, taken)) {
                node = entry->extraLists;
                Delete(extra);
            }
        } else {
            const bool isStillNeeded = TakeLooseItem(source.reference, entry, extra, taken);  // src: GUESS (high)
            node = entry->extraLists;
            if (!isStillNeeded)
                Delete(extra);
        }
        count -= taken;
    }
}

// sub_1401ba9a0  name: TESDataHandler::GetSizeOfFormList  // src: FO4_PDB (TESDataHandler::GetSizeOfFormList; confidence: medium; stands at the same place in 1 paired function; size 0.8)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int TESDataHandler::GetSizeOfFormList(char* b) {
    SKD_FN(1401ba9a0);
    char* a = (char*)this;
    unsigned int listSize = *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b))))) * 2))) * 8 + 0x20);
    return listSize;
}

// sub_1401bd9f0  name: TESDataHandler::RemoveIDFromDataHandler  // src: FO4_PDB (TESDataHandler::RemoveIDFromDataHandler; confidence: high; stands at the same place in 1 paired function; size 0.43)
// locals: src: GUESS (confidence: low) (named from their use)
void TESDataHandler::RemoveIDFromDataHandler(char* b) {
    SKD_FN(1401bd9f0);
    char* a = (char*)this;
    if ((unsigned int)(unsigned long long)(b) == 0) {
        return;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(b) & 0xff000000u) != 0xff000000u) {
        return;
    }
    unsigned char isClearing = *(unsigned char*)(a + 0xda9);
    if (isClearing != 0) {
        return;
    }
    unsigned int idLimit = *(unsigned int*)(a + 0xd50);
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) >= (unsigned int)(idLimit)) {
        return;
    }
    if ((unsigned int)((unsigned int)((unsigned int)(unsigned long long)(b) & 0xffffffu)) <= (unsigned int)(0x7ffu)) {
        return;
    }
    *(unsigned int*)(a + 0xd50) = (unsigned int)(unsigned long long)(b);
    return;
}
