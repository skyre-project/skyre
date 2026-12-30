// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "types/IAnimationStreamRead.h"
#include "types/BSTAnimationGraphDataChannel.h"
#include "types/BSAnimationGraphChannel.h"
#include "types/Struct_140bc0e70.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140547a50.h"
#include "types/_nested.h"
#include "types/Struct_140bc2bb0.h"
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include <intrin.h>
#include "task_msg_ref28_spin_guard.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <stddef.h>
#include "types/AnimationStreamSaveGame.h"
#include "types/AnimationStreamLoadGame.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140547a50_cur_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140547a50_cur_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14054bcd0_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14054bcd0_unk10_el {
    unsigned char _pad_0[0xC];
    unsigned int recordIndex;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14054bcd0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14054bcd0_unk08_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140bc2df0_subMgrSlot_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bc2df0_subMgrSlot_el {
    unsigned long long taggedManager;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14054baf0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054baf0_entry {
    unsigned char _pad_0[0xC0];
    unsigned char characterInstance[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
};
static_assert(sizeof(Struct_14054baf0_entry) == 0xC8, "Struct_14054baf0_entry layout");
}

namespace {
// Struct_140550ec0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550ec0_node {
    unsigned char _pad_0[0x100];
    unsigned char syncAnimEvents[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbHkxDB__ProjectDBData)
};
static_assert(sizeof(Struct_140550ec0_node) == 0x108, "Struct_140550ec0_node layout");
}

namespace {
// Struct_140bc0fc0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc0fc0_elem {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc0fc0_elem) == 0x10, "Struct_140bc0fc0_elem layout");
}

namespace {
// Struct_140bc3190_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3190_srcEntry {
    unsigned char _pad_0[0x10];
    unsigned char key[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3190_srcEntry) == 0x18, "Struct_140bc3190_srcEntry layout");
}

namespace {
// Struct_140bc1d80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc1d80_data_el {
    unsigned char taggedManager[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1d80_data_el) == 0x8, "Struct_140bc1d80_data_el layout");
}

namespace {
// Struct_140547a50_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140547a50_elem {
    unsigned char _pad_0[0x8];
    float fieldX;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    float fieldY;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    signed char flagByte;  // +18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140547a50_elem) == 0x20, "Struct_140547a50_elem layout");
}

namespace {
// Struct_140547a50_outArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140547a50_outArr {
    unsigned char _pad_0[0x18];
    unsigned int entryCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140547a50_outArr) == 0x1C, "Struct_140547a50_outArr layout");
}

namespace {
// Struct_140549d10_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140549d10_ctx {
    unsigned char _pad_0[0x8];
    bool anySucceeded;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140549d10_ctx) == 0x9, "Struct_140549d10_ctx layout");
}

namespace {
// Struct_14054baf0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054baf0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char lookupTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054baf0_unk00) == 0x10, "Struct_14054baf0_unk00 layout");
}

namespace {
// Struct_140550ec0_guardOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140550ec0_guardOwner {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140550ec0_guardOwner) == 0x8, "Struct_140550ec0_guardOwner layout");
}

namespace {
// Struct_140a0b040_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0b040_ctx {
    unsigned char _pad_0[0x8];
    float variableValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0b040_ctx) == 0xC, "Struct_140a0b040_ctx layout");
}

namespace {
// Struct_140bc0e70_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc0e70_request {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc0e70_request) == 0x14, "Struct_140bc0e70_request layout");
}

namespace {
// Struct_140bc1230_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc1230_unk00 {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1230_unk00) == 0x2A0C, "Struct_140bc1230_unk00 layout");
}

namespace {
// Struct_14054baf0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054baf0_result {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int handle;                 // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    Struct_14054baf0_result* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054baf0_result) == 0x18, "Struct_14054baf0_result layout");
}

namespace {
// Struct_140550ec0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550ec0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140550ec0_table) == 0x30, "Struct_140550ec0_table layout");
}

namespace {
// Struct_140bc0e70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc0e70_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc0e70_entry) == 0x10, "Struct_140bc0e70_entry layout");
}

namespace {
// Struct_140bc3190_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3190_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int arrCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc3190_arr) == 0x14, "Struct_140bc3190_arr layout");
}

namespace {
// Struct_14054bcd0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054bcd0_slot {
    void* graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054bcd0_slot) == 0x8, "Struct_14054bcd0_slot layout");
}

namespace {
struct Struct_140550ec0_bucket;
struct Struct_14054bcd0_slot;
}

// Opaque_140550ec0_hashed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140550ec0_hashed;

// Opaque_1409723f0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409723f0_guard;

// Opaque_140a0b040_innerGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0b040_innerGuard;

// Opaque_140bc1100_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc1100_child;

// Opaque_140bc1d80_otherLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc1d80_otherLock;

// Opaque_140bc22d0_cur: an object the code only passes on; src: SHAPE (class not known)

// Opaque_140bc2740_cur: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_14054baf0_guardOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054baf0_guardOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054baf0_guardOwner) == 0x8, "Struct_14054baf0_guardOwner layout");
}

namespace {
// Struct_14054bcd0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054bcd0_holder {
    unsigned int ownerThreadId;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054bcd0_holder) == 0x8, "Struct_14054bcd0_holder layout");
}

namespace {
// Struct_14054bcd0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054bcd0_table {
    unsigned char _pad_0[0x8];
    long long records;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14054bcd0_table) == 0x10, "Struct_14054bcd0_table layout");
}

namespace {
// Struct_140550ec0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550ec0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    Struct_140550ec0_bucket* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140550ec0_bucket) == 0x10, "Struct_140550ec0_bucket layout");
}

namespace {
// Struct_140550ec0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140550ec0_outObj {
    Struct_14054bcd0_slot* keyPtr;       // 00  src: GUESS (low)
    char isFound;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140550ec0_outObj) == 0x10, "Struct_140550ec0_outObj layout");
}

namespace {
// Struct_140a0b040_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b040_tls {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140a0b040_tls) == 0x770, "Struct_140a0b040_tls layout");
}

namespace {
// Struct_14054baf0_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14054baf0_owner::unk00; class not known)
struct Struct_14054baf0_owner_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054baf0_owner_unk00) == 0x10, "Struct_14054baf0_owner_unk00 layout");
}

namespace {
// Struct_14054baf0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054baf0_owner {
    Struct_14054baf0_owner_unk00* table;  // 00  src: GUESS (low)
    void* reference;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054baf0_owner) == 0x10, "Struct_14054baf0_owner layout");
}

namespace {
// Struct_14054baf0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054baf0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14054baf0_table) == 0x30, "Struct_14054baf0_table layout");
}

namespace {
// Struct_140a0b040_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a0b040_node {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140a0b040_node) == 0x58, "Struct_140a0b040_node layout");
}

namespace {
// Struct_140bc1100_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc1100_lockOwner {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1100_lockOwner) == 0x8, "Struct_140bc1100_lockOwner layout");
}

namespace {
// Struct_140bc1600_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc1600_child {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* list;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long dependentManagerLock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1600_child) == 0xA8, "Struct_140bc1600_child layout");
}

namespace {
// Struct_14054bcd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054bcd0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054bcd0_node) == 0x18, "Struct_14054bcd0_node layout");
}

namespace {
// Struct_140bc1230_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc1230_bucket {
    long long key;                    // 00  src: GUESS (medium)
    Struct_14054bcd0_slot* streamEntry;       // 08  src: GUESS (medium)
    Struct_140bc1230_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1230_bucket) == 0x18, "Struct_140bc1230_bucket layout");
}

namespace {
// Struct_140547a50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140547a50_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    float fieldX;                        // 10  src: GUESS (low)
    float fieldY;                        // 14  src: GUESS (low)
    char flagByte;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140547a50_dst) == 0x20, "Struct_140547a50_dst layout");
}

namespace {
// Struct_14054bcd0_bucketTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054bcd0_bucketTable {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14054bcd0_bucketTable) == 0x30, "Struct_14054bcd0_bucketTable layout");
}

namespace {
// Struct_14054bcd0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054bcd0_rec {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    char unk2C;                         // 2C
    unsigned char unk2D[0x3];  // +2D
};
static_assert(sizeof(Struct_14054bcd0_rec) == 0x30, "Struct_14054bcd0_rec layout");
}
struct BSStringPool__Entry;
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char sub_140bc1860(long long self, long long a3, int idx, void* key, void* out);
extern "C" char AnimationClipDataSingleton_GetClipInformation(long long reg, void* key, void* elem, void* out);  // 14053fa80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long DAT_1431e09f0;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
struct ScrapArr {
    unsigned long long w0;
    unsigned long long data;
    int z;
    int pad;
    unsigned size;
    ~ScrapArr() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct Functor {
    void* vt;
    void* owner;
};
}
extern "C" bool sub_140bcf800(char* self, long long* key);
namespace {
struct TagScope_140549d10 {
    unsigned int old;
    TagScope_140549d10(unsigned int v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140549d10() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void* BShkbAnimationGraph_GetClassID(void* self);  // 140bd2ff0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char BSScatterTable_Insert_4bf10(char* tbl, unsigned long long* key, unsigned* val, char* scratch);  // 14054bf10
extern "C" char DAT_14326fb50[];
extern "C" {
void _mm_lfence(void);
void _mm_mfence(void);
void _mm_sfence(void);
long _InterlockedCompareExchange(long volatile*, long, long);
long _InterlockedDecrement(long volatile*);
}
#pragma intrinsic(_mm_lfence, _mm_mfence, _mm_sfence, _InterlockedCompareExchange, _InterlockedDecrement)
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" char DAT_14219e55c[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void sub_140bdf5f0(void*, void*);
extern "C" long long FootIKUtils_FootIKUtilFunctor_call(char* self, char* graph);  // 1407dda40
namespace {
struct Lock {
    DWORD owner;
    long count;
};

__forceinline void ReleaseLock(Lock* l /* src: GUESS (medium) */) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}

struct Guard {
    Lock* p;
    __forceinline ~Guard() {
        if (p) ReleaseLock(p);
    }
};
}
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSAnimationGraphManager_ctor_ebd90(void*, void*, int);  // 140bebd90
extern "C" void sub_1402f8030(void*);
extern "C" void BSTSmartPointerArray_dtor_57160(void*);  // 140557160
extern "C" void BSTSmallSharedArray_Clear_Thunk(void*);  // 140bc3b00
extern "C" void RefCountedPtrArray_dtor(void*);  // 140bc3980
extern "C" char vtbl_141a05798[];
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
namespace {
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor(this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[8];
    S2() { BSTArrayBase_ctor((char*)this); }
};
struct CntA {
    S1 a;
    S2 b;
    ~CntA() { BSTSmartPointerArray_dtor_57160(this); }
};
struct CntC {
    S1 a;
    S2 b;
    ~CntC() { RefCountedPtrArray_dtor(this); }
};
struct MemM {
    unsigned cap;
    char pad[12];
    S2 b;
    MemM() : cap(0x80000000u) {}
    ~MemM() { BSTSmallSharedArray_Clear_Thunk(this); }
};
struct Mem70 {
    char d[0x30];
    Mem70(void* t) { BSAnimationGraphManager_ctor_ebd90(this, t, 0); }
};
struct Mgr {
    void* vt;
    unsigned x;
    unsigned pad;
    Mgr() : x(0) { vt = vtbl_141a05798; }
    ~Mgr() { sub_1402f8030(this); }
};
struct Mgr2 : Mgr {
    CntA c1;
    CntA c2;
    MemM m;
    CntC c3;
    Mem70 m70;
    long long f0, f1;
    int f2;
    Mgr2() : m70(&this->f0) {
        f0 = 0;
        f1 = 0;
        f2 = 0;
    }
};
}
extern "C" char sub_140bcecb0(void*);
namespace {
struct LockCtl {
    unsigned owner;
    long count;
};
struct Guard_140bc0480 {
    LockCtl* p;
    Guard_140bc0480(void* l) { BSAutoLock_BSSpinLock_ctor(&p, l); }
    ~Guard_140bc0480() {
        LockCtl* l = p;
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}
extern "C" bool BShkbAnimationGraph_NotifyAnimationGraph(BShkbAnimationGraph* self, unsigned long long* eventKey);  // 140bcf690
extern "C" unsigned char BSAnimationGraphManager_SendEventToSubManagers(BSAnimationGraphManager* self, unsigned long long* visitCtx);  // 140bc1600
namespace {
struct LockGuard {  // src: GUESS (medium)
    void** slot;
    ~LockGuard() {
        volatile long* owner_lock = (volatile long*)*slot;  // src: GUESS (medium)
        if (owner_lock) {
            _mm_lfence();
            if (owner_lock[0] == (long)GetCurrentThreadId()) {
                if (owner_lock[1] == 1) {
                    owner_lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&owner_lock[1], 0, 1);
                } else {
                    _InterlockedDecrement(&owner_lock[1]);
                }
            }
        }
    }
};
}
extern "C" void BSTEventSource_UnregisterSink_c2dd0(void*, void*);  // 1406c2dd0
extern "C" void BSTEventSource_BSAnimationGraphEvent_AddEventSink(void*, void*);  // 1402fe580
extern "C" void BSAnimationGraphVariableCache_SetAnimationGraph(void*, void*);  // 140bebe90
namespace {
struct LockCtl_140bc0d60 {
    unsigned owner;
    long count;
};
struct Guard_140bc0d60 {
    LockCtl_140bc0d60* p;  // src: GUESS (low)
    Guard_140bc0d60(void* l /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, l); }
    ~Guard_140bc0d60() {
        LockCtl_140bc0d60* l = p;  // src: GUESS (medium) lock control block, released on scope exit
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void AppendRefCountedElements(void* a, void* b);  // 140bc1ef0
extern "C" char sub_140bc1c10(BSAnimationGraphManager* self, void* handleSlot, bool b, void* out);
namespace {
struct Functor_140bc0e70 {
    void** vt;
    void* p;
};
struct Blk {
    void* p0;
    void* p1;
    int c;
};
}
extern "C" char sub_140bc2bb0(void* a, void* b, void* c);
namespace {
struct BArr {
    void* p0;
    void** data;
    unsigned size;
};

struct ScrapGuard {
    unsigned* p;
    ScrapGuard(unsigned* q) : p(q) { BSTArrayBase_ctor((char*)q); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}
extern "C" unsigned char BShkbAnimationGraph_SaveImpl(void* p, AnimationStreamSaveGame* v, unsigned char f);  // 140bd0690
extern "C" unsigned char BShkbAnimationGraph_LoadGame(long long, AnimationStreamLoadGame*);  // 140bd1690
extern "C" void sub_1417b06a0();
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" unsigned _tls_index;
extern "C" char DAT_143267388[];
extern "C" long long DAT_14326738c;
extern "C" unsigned DAT_143267394;
extern "C" long long DAT_143267398;
extern "C" long long DAT_143267460;
extern "C" int DAT_143267468;
extern "C" char DAT_1420c5a30[];
namespace {
struct LockGuard_140bc1230 {
    char* v;
    LockGuard_140bc1230(char* lk) { BSAutoLock_BSSpinLock_ctor(&v, lk); }
    ~LockGuard_140bc1230() {
        clib::BSSpinLock* p = (clib::BSSpinLock*)v;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p->lockCount == 1) {
                    *(int*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p->lockCount);
                }
            }
        }
    }
};
struct Handle {
    long long v;
    Handle() : v(0) {}
    ~Handle() { BSFixedString_Release((clib::BSFixedString*)this); }
};
typedef void (*VA)(void*, void*);
}
namespace {

struct RecLock {
    volatile unsigned long owner;  // src: GUESS (medium) (owning thread id)
    volatile long count;  // src: GUESS (medium) (recursion depth)
};

__forceinline void releaseRecLock(void* lockPtr /* src: GUESS (medium) */) {
    RecLock* rec = (RecLock*)lockPtr;  // src: GUESS (medium) (lock record cast)
    if (rec) {
        _mm_lfence();
        if (rec->owner == GetCurrentThreadId()) {
            if (rec->count == 1) {
                rec->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&rec->count, 0, 1);
            } else {
                _InterlockedDecrement(&rec->count);
            }
        }
    }
}

struct Guard_140bc1600 {
    void* p;  // src: GUESS (medium) (lock pointer released on scope exit)
    ~Guard_140bc1600() { releaseRecLock(p); }
};

}
extern "C" void sub_140bc1b10(void* field, void* pp, bool b);
extern "C" void BSAnimationGraphManager_ReconcileBoundChannels_c2740(void* a, void* b, void* c);  // 140bc2740
namespace {
__forceinline void ReleaseOwned(void* p) {
    volatile long* lk = (volatile long*)p;
    if (lk) {
        _mm_lfence();
        if (lk[0] == (long)GetCurrentThreadId()) {
            if (lk[1] == 1) {
                lk[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lk[1], 0, 1);
            } else {
                _InterlockedDecrement(&lk[1]);
            }
        }
    }
}
}
extern "C" void* BSScrapArray_ctor_c3680(char* self, unsigned a, unsigned b);  // 140bc3680
extern "C" unsigned long long sub_140bcfa30(char* self, char* a2);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_Clear_ba870(char* self);  // 1403ba870
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_14326737c[];
extern "C" void BSTArray_ReleaseRange(char* self, unsigned int startIdx, unsigned int releaseCount);  // 140bc3fb0
extern "C" unsigned int FindIndexByKey(char* a1, void* a2, void* a3);  // 140bc30d0
namespace {

struct RefItem {
    void (**vtbl)(RefItem*, unsigned int);
    volatile long refCount;
    uint64_t key;
};

struct SmartPtr {
    RefItem* ptr;
    __forceinline SmartPtr(RefItem* p) : ptr(p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1)
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

}
namespace {
// Struct_140bc0bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc0bf0_self {
    unsigned char _pad_0[0x10];
    unsigned char boundChannels[0x90];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAnimationGraphManager)
    unsigned char updateLock[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_140bc0bf0_self) == 0xA8, "Struct_140bc0bf0_self layout");
}
// Opaque_140bc0bf0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc0bf0_key;
// Opaque_140bc0bf0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc0bf0_self;
namespace {
// Struct_140bc0bf0_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc0bf0_lockOwner {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc0bf0_lockOwner) == 0x8, "Struct_140bc0bf0_lockOwner layout");
}
extern "C" int FindAnimationGraphChannel(void* p, void* a, int z, void* d);  // 140bc21e0
extern "C" char BShkbAnimationGraph_DeactivateImpl(char* element /* src: GUESS (medium) */);  // 140bd2f20
namespace {
struct SpinLock {
    volatile uint32_t threadId;
    volatile long lockCount;
};

struct LockGuard_140bc14e0 {
    SpinLock* lock;
    __forceinline LockGuard_140bc14e0(volatile unsigned long* spinLock /* src: GUESS (high) */) {
        ((void* (*)(void* guard /* src: GUESS (high) */, void* lock /* src: GUESS (high) */))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)spinLock);
    }
    __forceinline ~LockGuard_140bc14e0() {
        SpinLock* p = lock;  // src: GUESS (medium) lock owner
        if (p) {
            _mm_lfence();
            if (p->threadId == GetCurrentThreadId()) {
                if (p->lockCount == 1) {
                    p->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&p->lockCount);
                }
            }
        }
    }
};
}
namespace {
// Struct_140bc2df0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc2df0_v17 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc2df0_v17) == 0xC, "Struct_140bc2df0_v17 layout");
}
namespace {
// Struct_140bc2df0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc2df0_a3 {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc2df0_a3) == 0x18, "Struct_140bc2df0_a3 layout");
}
namespace {
// Struct_140bc2df0_innerGuardPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc2df0_innerGuardPtr {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc2df0_innerGuardPtr) == 0x8, "Struct_140bc2df0_innerGuardPtr layout");
}
extern "C" void BSTArray_Remove_c40b0(void* self, unsigned int idx, unsigned int flag);  // 140bc40b0
extern "C" void sub_140bc3410(void* obj, void* a3, void* out);

// sub_140547a50  name: AnimationSystemUtils::GetClipInfoFromEvent  // src: LE_MAP (?GetClipInfoFromEvent@AnimationSystemUtils@@YA_NABVBSAnimationGraphManager@@HABV?$BSScrapArray@VBSFixedStringCI@@@@AAV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.6 above the next one)
// sub_140547a50 -- collect resolved records into the caller's scrap array a4: runs the query sub_140bc1860(a1, a3, a2, &key,
// &results) into a local scrap array of 0x20-byte entries, then for every entry resolves its key (sub_14053fa80 against the
// global registry) to a (ptr, ptr) pair and, if both are non-null, appends {ptr0, ptr1, f(+8), f(+0x10), byte(+0x18)} to a4.
// Returns whether anything was appended. Cleans up the local array (element dtors sub_140eb1100, free, size reset).
char BSAnimationGraphManager::GetClipInfoFromEvent(int flags /* src: GUESS (low) */, long long scope /* src: GUESS (low) */, Struct_140547a50* outArr /* src: GUESS (medium) */) {
    SKD_FN(140547a50);
    char result = 0;  // src: GUESS (high) returned as the "appended" flag
    ScrapArr sa;  // src: GUESS (medium) local scrap array of 0x20-byte entries
    sa.w0 = 0;
    sa.data = 0;
    sa.z = 0;
    BSTArrayBase_ctor((char*)&sa.size);
    Functor f;  // src: GUESS (medium) functor handed to the scrap array init
    f.vt = vtbl_1417efb40;
    f.owner = &sa;
    BSTArrayBase_InitialReserve(&sa.size, (void***)&f, 0xa, 0x20);
    long long key = 0;  // src: GUESS (medium) query key output
    if (sub_140bc1860((long long)this, scope, flags, &key, &sa)) {
        char* cur = (char*)sa.data;  // src: GUESS (medium) current scrap entry base
        unsigned count = sa.size;  // src: GUESS (medium) live entry count
        Struct_140547a50_elem* elem = (Struct_140547a50_elem*)(count ? cur : 0);  // src: GUESS (medium) iterator over entries
        for (;;) {
            char* endPtr = count ? (char*)&((Struct_140547a50_cur_el*)cur)[count] : 0;  // src: GUESS (medium) one past last entry
            if ((char*)elem == endPtr) break;
            unsigned long long pair[2] = {0, 0};  // src: GUESS (medium) resolved (ptr, ptr) pair
            if (AnimationClipDataSingleton_GetClipInformation(g_pAnimationClipDataSingleton, &key, elem, pair)) {
                u64 ptr1 = pair[1];  // src: GUESS (medium) second resolved pointer
                if (ptr1) {
                    u64 ptr0 = pair[0];  // src: GUESS (medium) first resolved pointer
                    if (ptr0) {
                        char flagByte = elem->flagByte;  // src: GUESS (medium) trailing byte of entry
                        float fieldY = elem->fieldY;  // src: GUESS (medium) entry float at +0x10
                        float fieldX = elem->fieldX;  // src: GUESS (medium) entry float at +0x8
                        Functor g;  // src: GUESS (medium) functor for the append reserve call
                        g.vt = vtbl_1417efb40;
                        g.owner = outArr;
                        unsigned slot = BSTArrayBase_AddUninitialized(&((Struct_140547a50_outArr*)outArr)->entryCount, &g, outArr->unk10, 0x20);  // src: GUESS (medium) index of appended slot
                        g.vt = vtbl_1417e1408;
                        if (slot != 0xFFFFFFFFu) {
                            Struct_140547a50_dst* dst = &((Struct_140547a50_dst*)outArr->unk08)[slot];  // src: GUESS (medium) destination record
                            dst->unk00 = ptr0;
                            dst->unk08 = ptr1;
                            dst->fieldX = fieldX;
                            dst->fieldY = fieldY;
                            dst->flagByte = flagByte;
                        }
                        result = 1;
                    }
                }
            }
            count = sa.size;
            cur = (char*)sa.data;
            ++elem;
        }
    }
    BSFixedString_Release((clib::BSFixedString*)&key);
    if (sa.data) {
        if (sa.size) {
            u64 remaining = sa.size;  // src: GUESS (high) loop counter for element dtors
            char* it = (char*)sa.data;  // src: GUESS (high) walks entries for destruction
            do {
                BSFixedString_Release((clib::BSFixedString*)it);
                it += 0x20;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(&sa);
        sa.size = 0;
    }
    return result;
}

// sub_140549d10  name: BSTCompactArrayLock_VisitChildren  // src: GUESS (confidence: low) (recursive owner-tid spin lock at self+0xA0, then iterates child array at self+0x48 calling a visitor)
// sub_140549d10: TLS-tagged recursive spin-lock (self+0xA0) around a callback walk over self+0x48 array.
unsigned int BSAnimationGraphManager::sub_140549d10(char* ctx /* src: GUESS (low) */) {
    SKD_FN(140549d10);
    TagScope_140549d10 tag(0x3A);
    unsigned int prevTag = tag.old;  // src: GUESS (medium)
    // Lock word lives at this+0xA0 (owner tid) and this+0xA4 (count); header members here are not typed to match.
    unsigned int* ownerTid = (unsigned int*)&this->updateLock;  // src: GUESS (medium)
    unsigned int* owner;  // src: GUESS (medium)
    unsigned int spinCount;  // src: GUESS (medium)
    unsigned int threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    // Re-entrant acquire: same owner only bumps the recursion count.
    if (*ownerTid == threadId) {
        _InterlockedIncrement((volatile long*)&this->updateLock.lockCount);
        owner = ownerTid;
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange((volatile long*)&this->updateLock.lockCount, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&this->updateLock.lockCount, 1, 0)) {
            LABEL_5:
                ++spinCount;
                // Back off with Sleep and retry until the spin budget (0x2710) is exhausted.
                for (unsigned int i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange((volatile long*)&this->updateLock.lockCount, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        owner = ownerTid;
        *ownerTid = threadId;
        _mm_sfence();
    }
    // Walk the child array; the inline-array flag at +0x40 selects inline vs heap storage.
    for (unsigned int idx = 0; idx < this->graphs.size; ++idx) {  // src: GUESS (medium)
        char* arr = (char*)&this->graphs.data;  // src: GUESS (medium)
        if ((*(int*)&this->graphs.capacity) >= 0)  // inline-array flag: use the heap pointer when set
            arr = ((char*)this->graphs.data);
        BShkbAnimationGraph* child = (BShkbAnimationGraph*)((char**)arr)[(unsigned long long)idx];  // src: GUESS (medium)
        if (child) {
            bool result = sub_140bcf800((char*)child, *(long long**)ctx);  // src: GUESS (medium)
            if (result || ((Struct_140549d10_ctx*)ctx)->anySucceeded)
                result = true;
            ((Struct_140549d10_ctx*)ctx)->anySucceeded = result;
        }
    }
    _mm_lfence();
    // Release: drop the recursion count, clear the owner when it reaches zero.
    if (*owner == GetCurrentThreadId()) {
        if (owner[1] == 1) {
            *owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(owner + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(owner + 1));
        }
    }
    return prevTag;  // src: GUESS (low)
}

// sub_14054baf0  name: ProcessTypedEntriesIntoLookupTable  // src: GUESS (confidence: low) (locks self+0xa0, loops self+0x48 array, type-checks entries, inserts missing keys into a hash table)
// sub_14054baf0: under the object's recursive lock (guard of self+0xa0) and alloc tag 0x3a, for each entry in the array at self+0x48
// whose type (sub_140bd2ff0(entry)[0]) matches DAT_14326fb50: look up entry+0xc0 in table **ownerSlot; if missing insert {value from
// sub_1402f60c0(ownerSlot[0][1]), -1} via sub_14054bf10(table+8, &key, &val, &scratch).
int BSAnimationGraphManager::sub_14054baf0(char*** ownerSlot /* src: GUESS (medium) */) {
    SKD_FN(14054baf0);
    void* guard[2];  // src: GUESS (medium) recursive lock guard
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) thread-local alloc tag
    int origTag = *tagSlot;  // src: GUESS (medium) tag to restore on exit
    int origTagCopy = *tagSlot;  // src: GUESS (medium) second copy of the saved tag
    *tagSlot = 0x3A;
    BSAutoLock_BSSpinLock_ctor(&guard[0], &this->updateLock);
    unsigned index = 0;  // src: GUESS (medium) loop index over entries
    Struct_14054baf0_result* result = 0;  // src: GUESS (low) last value computed in loop
    if (this->graphs.size) {
        do {
            char* entries = (char*)&this->graphs.data;  // src: GUESS (medium) inline or heap entry array
            if ((*(int*)&this->graphs.capacity) >= 0)
                entries = ((char*)this->graphs.data);
            result = (Struct_14054baf0_result*)index;
            Struct_14054bcd0_slot* entrySlot = &((Struct_14054bcd0_slot*)entries)[(unsigned long long)index];  // src: GUESS (medium)
            if (entrySlot->graph) {
                result = (Struct_14054baf0_result*)BShkbAnimationGraph_GetClassID(entrySlot->graph);
                if (result->key == *(unsigned long long*)BShkbAnimationGraph_GraphTypeName) {
                    Struct_14054baf0_entry* entry = (Struct_14054baf0_entry*)entrySlot->graph;  // src: GUESS (medium) matching entry object
                    Struct_14054baf0_owner* owner = (Struct_14054baf0_owner*)*ownerSlot;  // src: GUESS (medium) table owner
                    unsigned val[2];  // src: GUESS (medium) one 8-byte record at rsp+0x28
                    val[0] = 0;
                    unsigned long long key = (unsigned long long)&entry->characterInstance;  // src: GUESS (medium) lookup key
                    Struct_14054baf0_table* table = (Struct_14054baf0_table*)owner->table;  // src: GUESS (medium) hash table object
                    unsigned hashOut;  // src: GUESS (low) hash output of sub_140ce25f0
                    BSCRC32_CRC_8Bytes(&hashOut, key);
                    unsigned long long buckets = table->buckets;  // src: GUESS (low) bucket array
                    if (buckets) {
                        result = &((Struct_14054baf0_result*)buckets)[(hashOut & (unsigned)(table->capacity - 1))];
                        for (bool done = result->next == 0; !done;
                             done = (unsigned long long)result == table->sentinel) {
                            if (result->key == key) {
                                val[0] = result->handle;
                                val[1] = result->unk0C;
                                goto LABEL_13;
                            }
                            result = result->next;
                        }
                    }
                    {
                        unsigned scratchIn[2];  // src: GUESS (low) scratch for sub_1402f60c0
                        val[0] = *TESObjectREFR_GetHandle_f60c0((char*)owner->reference, scratchIn);
                    }
                    val[1] = 0xFFFFFFFF;
                    char scratch[16];  // src: GUESS (low) scratch for sub_14054bf10
                    result = (Struct_14054baf0_result*)BSScatterTable_Insert_4bf10((char*)((Struct_14054baf0_unk00*)owner->table)->lookupTable, &key, val, scratch);
                }
            }
        LABEL_13:
            ++index;
        } while (index < this->graphs.size);
    }
    Struct_14054baf0_guardOwner* guardOwner = (Struct_14054baf0_guardOwner*)guard[0];  // src: GUESS (medium) lock owner record
    if (guardOwner && (_mm_lfence(), result = (Struct_14054baf0_result*)GetCurrentThreadId(), guardOwner->owningThread == (unsigned)(unsigned long long)result)) {
        if (guardOwner->lockCount == 1) {
            guardOwner->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&guardOwner->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&guardOwner->lockCount);
        }
        result = (Struct_14054baf0_result*)(unsigned)origTagCopy;
        *tagSlot = origTagCopy;
    } else {
        *tagSlot = origTag;
    }
    return (int)(unsigned long long)result;
}

// sub_14054bcd0  name: ReferenceCache::RemoveTypedEntries  // src: GUESS (confidence: low) (locks self+0xA0, scans entry array, unlinks matching nodes from a hash-bucket table, resets 0x38-byt)
// sub_14054bcd0: TLS-tagged lock acquire, walk a1's entries and unlink matching hash-bucket nodes, then release lock and restore TLS tag.
void BSAnimationGraphManager::RemoveTypedEntries(long long** ctx /* src: GUESS (low) */) {
    SKD_FN(14054bcd0);
    void* lockGuard[11];  // src: GUESS (medium)
    unsigned* tagPtr;  // src: GUESS (high)
    unsigned origTag;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    char* base;  // src: GUESS (medium)
    Struct_14054bcd0_slot* slot;  // src: GUESS (medium)
    Struct_14054bcd0_table* table;  // src: GUESS (low)
    unsigned long long key;  // src: GUESS (medium)
    Struct_14054bcd0_bucketTable* bucketTable;  // src: GUESS (medium)
    unsigned long long buckets;  // src: GUESS (medium)
    Struct_14054bcd0_node* node;  // src: GUESS (medium)
    Struct_14054bcd0_node* prev;  // src: GUESS (low)
    unsigned index;  // src: GUESS (low)
    Struct_14054bcd0_node* next;  // src: GUESS (low)
    unsigned long long tail;  // src: GUESS (low)
    Struct_14054bcd0_rec* rec;  // src: GUESS (low)
    Struct_14054bcd0_holder* holder;  // src: GUESS (medium)
    unsigned origTagCopy;  // src: GUESS (low)
    unsigned hashOut;  // src: GUESS (medium)

    lockGuard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    tagPtr = &core1_tlsAllocTag;
    origTag = *tagPtr;
    origTagCopy = *tagPtr;
    *tagPtr = 0x3A;
    BSAutoLock_BSSpinLock_ctor(lockGuard, &this->updateLock);
    i = 0;
    if (this->graphs.size) {
        do {
            base = (char*)&this->graphs.data;
            if ((*(int*)&this->graphs.capacity) >= 0)
                base = ((char*)this->graphs.data);
            slot = &((Struct_14054bcd0_slot*)base)[(unsigned long long)i];
            if (slot->graph) {
                if (*(long long*)BShkbAnimationGraph_GetClassID(slot->graph) == *(long long*)BShkbAnimationGraph_GraphTypeName) {
                    table = (Struct_14054bcd0_table*)*ctx;
                    key = (unsigned long long)slot->graph + 0xC0;
                    bucketTable = (Struct_14054bcd0_bucketTable*)**ctx;
                    BSCRC32_CRC_8Bytes(&hashOut, key);
                    buckets = bucketTable->buckets;
                    if (buckets) {
                        node = &((Struct_14054bcd0_node*)buckets)[(unsigned long long)(hashOut & (bucketTable->capacity - 1))];
                        if (node->next) {
                            prev = 0;
                            while (node->key != key) {
                                prev = node;
                                node = (Struct_14054bcd0_node*)node->next;
                                if ((unsigned long long)node == bucketTable->sentinel)
                                    goto LABEL_22;
                            }
                            index = ((Struct_14054bcd0_unk10_el*)node)->recordIndex;
                            next = (Struct_14054bcd0_node*)node->next;
                            tail = bucketTable->sentinel;
                            if ((unsigned long long)next == tail) {
                                if (prev)
                                    prev->next = tail;
                                node->next = 0;
                            } else {
                                node->next = 0;
                                if (next) {
                                    node->key = next->key;
                                    node->unk08 = next->unk08;
                                    node->next = next->next;
                                } else {
                                    node->key = 0;
                                    node->unk08 = 0;
                                    node->next = 0;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                next->next = 0;
                            }
                            ++bucketTable->freeCount;
                            if (index != 0xFFFFFFFF) {
                                rec = (Struct_14054bcd0_rec*)&((Struct_14054bcd0_unk08_el*)(*(unsigned long long*)table->records))[index];
                                *(unsigned short*)&rec->unk2D[0] = 0x101;
                                rec->unk2C = 1;
                                rec->handle = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                                rec->unk10 = 0;
                                rec->unk18 = 0;
                                rec->unk20 = 0;
                                rec->unk28 = 0;
                            }
                        }
                    }
                }
            }
        LABEL_22:
            ++i;
        } while (i < this->graphs.size);
    }
    holder = (Struct_14054bcd0_holder*)lockGuard[0];
    if (holder && (_mm_lfence(), holder->ownerThreadId == GetCurrentThreadId())) {
        if (holder->lockCount == 1) {
            holder->ownerThreadId = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&holder->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&holder->lockCount);
        }
        *tagPtr = origTagCopy;
    } else {
        *tagPtr = origTag;
    }
}

// sub_140550ec0  name: IsFirstPersonGraph  // src: FO4_PDB (?IsFirstPersonGraph@@YA_NAEBVActor@@AEBUSubgraphIdentifier@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 2.6 above the next one)
// Lock-table lookup under TLS tag 0x3A; restores the tag and releases the guard lock before returning.
int BSAnimationGraphManager::sub_140550ec0(long long* outKey /* src: GUESS (low) */) {
    SKD_FN(140550ec0);
    try {
        void* guard[2];  // src: GUESS (medium)
        unsigned crcHash;  // src: GUESS (medium)
        void* tmpList;  // src: GUESS (low)
        long long result = 0;  // src: GUESS (medium)
        int keepGoing = 1;  // src: GUESS (medium)
        unsigned idx;  // src: GUESS (high)

        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        int* tlsTag = (int*)&tlsBase->memContext;  // src: GUESS (medium)
        int origTag = *tlsTag;  // src: GUESS (medium)
        int prevTag = *tlsTag;  // src: GUESS (low)
        *tlsTag = 0x3A;
        BSAutoLock_BSSpinLock_ctor(guard, &this->updateLock);

        for (idx = 0; idx < this->graphs.size; ++idx) {
            if (keepGoing != 1)
                break;
            char* entries = (char*)&this->graphs.data;  // src: GUESS (medium)
            if ((*(int*)&this->graphs.capacity) >= 0)
                entries = ((char*)this->graphs.data);
            result = idx;
            void** slot = ARRAY_ELEMENT(void*, entries, idx);  // src: GUESS (medium)
            keepGoing = 1;
            if (*slot) {
                s64* entryKey = (s64*)BShkbAnimationGraph_GetClassID(*slot);  // src: GUESS (medium)
                result = (*(long long*)&BShkbAnimationGraph_GraphTypeName);
                if (*entryKey == (*(long long*)&BShkbAnimationGraph_GraphTypeName)) {
                    result = (long long)*slot;
                    Struct_140550ec0_outObj* outObj = (Struct_140550ec0_outObj*)*outKey;  // src: GUESS (medium)
                    Struct_140550ec0_node* node = (Struct_140550ec0_node*)*(char**)&((BShkbAnimationGraph*)(*slot))->projectDBData;  // src: GUESS (medium)
                    Struct_140550ec0_table* table = (Struct_140550ec0_table*)&node->syncAnimEvents;  // src: GUESS (medium)
                    if (!node)
                        table = 0;
                    if (table) {
                        Struct_14054bcd0_slot* keyPtr = outObj->keyPtr;  // src: GUESS (medium)
                        Opaque_140550ec0_hashed* hashed = (Opaque_140550ec0_hashed*)((void* (*)(void*))InputEvent_QUserEvent_7eed0)(node);  // src: GUESS (medium)
                        BSFixedString_ctor_b1040(&tmpList, (void* const*)hashed);
                        BSCRC32_CRC_8Bytes(&crcHash, (unsigned long long)keyPtr->graph);
                        char* buckets = table->buckets;  // src: GUESS (medium)
                        char found = 0;  // src: GUESS (medium)
                        if (buckets) {
                            Struct_140550ec0_bucket* bucket = ARRAY_ELEMENT(Struct_140550ec0_bucket, buckets, (unsigned long long)((table->capacity - 1) & crcHash));  // src: GUESS (medium)
                            if (bucket->next) {
                                while (bucket->key != keyPtr->graph) {
                                    bucket = bucket->next;
                                    if ((void**)bucket == (void**)table->sentinel)
                                        goto L16;
                                }
                                BSFixedString_assign_b11e0((char**)&tmpList, (char**)bucket);
                                found = 1;
                            }
                        }
                    L16:
                        BSFixedString_Release((clib::BSFixedString*)&tmpList);
                        outObj->isFound = found;
                        keepGoing = 0;
                    } else {
                        outObj->isFound = 0;
                        keepGoing = 0;
                    }
                }
            }
        }

        Struct_140550ec0_guardOwner* guardOwner = (Struct_140550ec0_guardOwner*)guard[0];  // src: GUESS (medium)
        unsigned tid;  // src: GUESS (high)
        if (guardOwner && (_mm_lfence(), tid = GetCurrentThreadId(), *(unsigned*)guardOwner == tid)) {
            if (*(unsigned int*)&guardOwner->lockCount == 1) {
                *(unsigned*)guardOwner = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)guardOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)guardOwner->lockCount);
            }
            *tlsTag = prevTag;
            result = prevTag;
        } else {
            *tlsTag = origTag;
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140766cf0  name: HandleTable::GetRefAtIndex  // src: GUESS (confidence: low) (spin-locked indexed array lookup; takes refcount on entry and returns it via outRef)
void BSAnimationGraphManager::GetRefAtIndex(char** outRef /* src: GUESS (medium) */) {
    SKD_FN(140766cf0);
    TagScope tag(0x3a);
    SpinG g((char*)&this->updateLock);
    unsigned index = this->activeGraph;  // src: GUESS (medium)
    if (index < *(unsigned*)&this->graphs.size) {
        char* base;  // src: GUESS (medium) inline array or heap pointer
        if (*(int*)&this->graphs.capacity < 0)
            base = (char*)&this->graphs.data;
        else
            base = *(char**)&this->graphs.data;  // src: GUESS (low)
        Struct_14054bcd0_slot* slot = &((Struct_14054bcd0_slot*)base)[(unsigned long long)index];  // src: GUESS (medium)
        if (*outRef == 0) {
            char* entry = (char*)slot->graph;  // src: GUESS (medium)
            if (entry) {
                // take a reference on the entry before handing it out
                _InterlockedIncrement((volatile long*)&((BShkbAnimationGraph*)entry)->_refCount);
                *outRef = entry;
            }
        } else {
            char* entry = (char*)slot->graph;  // src: GUESS (medium)
            if (entry) sub_140bdf5f0(*outRef + 0xc0, (char*)&((BShkbAnimationGraph*)entry)->characterInstance);
        }
    }
}

// sub_1407dd8c0  name: ProcessIndexedEntryLocked  // src: GUESS (confidence: low) (takes recursive owner/count spinlock at +0xA0, then calls sub_1407dda40 on the entry selected by +0x)
// sub_1407dd8c0: with the thread alloc tag set to 0x3A, takes the recursive owner/count spinlock embedded at a1+0xA0
// (owner +0, count +4), and if the entry at index a1[+0xB0] of the pointer array at a1+0x48 (count a1[+0x50]; inline
// storage at +0x48 when the int at +0x40 is negative) is non-null and passes the class-ptr check, calls
// sub_1407dda40(*a2, entry). Releases the lock, restores the tag and returns the previous tag.
unsigned BSAnimationGraphManager::sub_1407dd8c0(char** ctx /* src: GUESS (low) */) {
    SKD_FN(1407dd8c0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) (saved and restored around the call)
    core1_tlsAllocTag = 0x3A;
    volatile long* lock = (volatile long*)&this->updateLock;  // src: GUESS (high) (lock at +0xA0, owner +0, count +4)
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high) (compared against lock owner)
    _mm_lfence();
    if (lock[0] == (long)tid) {
        _InterlockedIncrement(&lock[1]);
    } else {
        unsigned spin = 0;  // src: GUESS (medium) (spin counter bounded by 0x2710)
        if (_InterlockedCompareExchange(&lock[1], 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&lock[1], 1, 0) != 0) {
            LABEL5:
                ++spin;
                for (unsigned backoff = 0;; backoff = 1) {  // src: GUESS (medium) (sleep backoff, 0 then 1 ms)
                    Sleep(backoff);
                    if (_InterlockedCompareExchange(&lock[1], 1, 0) == 0)
                        break;
                    if (spin < 0x2710)
                        goto LABEL5;
                }
            }
            _mm_lfence();
        }
        lock[0] = (long)tid;
        _mm_sfence();
    }
    unsigned idx = this->activeGraph;  // src: GUESS (medium) (entry index into the pointer array)
    if (idx < this->graphs.size) {  // src: GUESS (medium) (+0x50 is the entry count)
        char* data = (char*)&this->graphs.data;  // src: GUESS (medium) (inline storage base at +0x48)
        if ((*(int*)&this->graphs.capacity) >= 0)
            data = ((char*)this->graphs.data);
        Struct_14054bcd0_slot* slot = &((Struct_14054bcd0_slot*)data)[idx];  // src: GUESS (medium) (pointer to the selected entry)
        if (slot->graph && *((long long* (*)(void* obj))BShkbAnimationGraph_GetClassID)(slot->graph) == (*(long long*)&BShkbAnimationGraph_GraphTypeName))
            FootIKUtils_FootIKUtilFunctor_call(*ctx, (char*)slot->graph);
    }
    _mm_lfence();
    if (lock[0] == (long)GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock[1], 0, 1);
        } else {
            _InterlockedDecrement(&lock[1]);
        }
    }
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_1409723f0  name: BSAnimationGraphManager::ForEachAnimationGraph  // src: GUESS (confidence: medium) (under updateLock runs the callback on every entry of graphs until it returns something other than 1)
// sub_1409723f0: with alloc tag 0x3a, hold the recursive lock at a1+0xa0 and run the callback a2 over every
// element address of the array at a1+0x48 (count a1+0x50, +0x40 < 0 means inline storage) while it returns 1.
void BSAnimationGraphManager::ForEach(int (*callback)(void*) /* src: GUESS (medium) */) {
    SKD_FN(1409723f0);
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x3a;
    Opaque_1409723f0_guard* guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard, &this->updateLock);
    int result = 1;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (this->graphs.size != 0) {
        do {
            if (result != 1) break;
            char* elements = (char*)&this->graphs.data;  // src: GUESS (medium)
            // negative flag at +0x40 selects inline storage, otherwise the array pointer is dereferenced
            if ((*(int*)&this->graphs.capacity) >= 0)
                elements = ((char*)this->graphs.data);
            result = callback(elements + (unsigned long long)index * 8);
            ++index;
        } while (index < this->graphs.size);
    }
    volatile long* lock = (volatile long*)guard;  // src: GUESS (medium)
    if (lock) {
        _mm_lfence();
        if ((unsigned long)lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock[1], 0, 1);
            } else {
                _InterlockedDecrement(&lock[1]);
            }
        }
    }
    core1_tlsAllocTag = savedAllocTag;
}

// sub_140a0b040  name: BShkbAnimationGraphManager::SetGraphVariableFloat  // src: GUESS (confidence: medium) (locks self's list, loops nodes calling per-element SetGraphVariableFloat with ctx key and float, ORs)
// sub_140a0b040: lock-guarded walk over a1's entry list, calling sub_140bd3100 per entry and merging a2+0xC flag.
int BSAnimationGraphManager::SetGraphVariableFloat(char* ctx /* src: GUESS (medium) */) {
    SKD_FN(140a0b040);
    Guard lockGuard;  // src: GUESS (medium)
    lockGuard.p = nullptr;
    // per-thread data block; flag at +0x768 is saved and set around the walk
    Struct_140a0b040_tls* tls = (Struct_140a0b040_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int savedFlag = tls->memContext;  // src: GUESS (medium)
    tls->memContext = 0x3A;
    BSAutoLock_BSSpinLock_ctor(&lockGuard.p, &this->dependentManagerLock);

    u64 entryCount = this->subManagers.size;  // src: GUESS (medium)
    unsigned long long* entry = nullptr;  // src: GUESS (medium)
    unsigned long long* entryEnd = nullptr;  // src: GUESS (medium)
    if ((unsigned int)entryCount) {
        entry = (unsigned long long*)this->subManagers.data;
        entryEnd = entry + entryCount;
    }
    if (entry != entryEnd) {
        do {
            // low bit of the stored pointer is a tag; mask it off
            Struct_140a0b040_node* node = (Struct_140a0b040_node*)(*entry & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
            if (node) {
                int savedInner = tls->memContext;  // src: GUESS (medium)
                tls->memContext = 0x3A;
                Opaque_140a0b040_innerGuard* innerGuard = nullptr;  // src: GUESS (medium)
                BSAutoLock_BSSpinLock_ctor(&innerGuard, (void*)((unsigned long long)node + 0xA0));
                for (unsigned int i = 0; i < node->graphCount; ++i) {  // src: GUESS (medium)
                    char* base = (char*)&node->graphs;  // src: GUESS (medium)
                    if (node->graphCapacity >= 0)
                        base = (char*)node->graphs;
                    BShkbAnimationGraph* elem = (BShkbAnimationGraph*)(((char**)base)[i]);  // src: GUESS (medium)
                    if (elem) {
                        bool changed = elem->SetGraphVariableFloat((long long*)ctx, ((Struct_140a0b040_ctx*)ctx)->variableValue);  // src: GUESS (low)
                        if (changed || ctx[0xC])
                            changed = true;
                        ctx[0xC] = changed;
                    }
                }
                if (innerGuard)
                    ReleaseLock((Lock*)innerGuard);
                tls->memContext = savedInner;
            }
            ++entry;
        } while (entry != entryEnd);
    }

    tls->memContext = savedFlag;
    return savedFlag;  // src: GUESS (low)
}

// sub_140bbffd0  name: BSAnimationGraphManager::BSAnimationGraphManager  // src: FO4_PDB (??0BSAnimationGraphManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 12.7)
// sub_140bbffd0 -- BSAnimationGraphManager-style ctor
void* BSAnimationGraphManager::Construct_140bbffd0() {
    SKD_FN(140bbffd0);
    __assume(this != 0);
    return new (Tag(), (void*)this) Mgr2();
}

// sub_140bc0480  name: BSAnimationGraphManager::Activate  // src: LE_MAP (?Activate@BSAnimationGraphManager@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bc0480 -- under the manager lock, AND together a per-element check over a small-buffer array
unsigned char BSAnimationGraphManager::Activate() {
    SKD_FN(140bc0480);
    Guard_140bc0480 g((char*)&this->updateLock);
    unsigned char allPassed = 1;  // src: GUESS (medium)
    unsigned count = this->graphs.size;  // src: GUESS (medium)
    void** it = 0;  // src: GUESS (medium)
    if (count) {
        it = &this->graphs.data;
        if ((*(int*)&this->graphs.capacity) >= 0) it = ((void**)this->graphs.data);
    }
    void** end = 0;  // src: GUESS (medium)
    if (count) {
        char* base = ((*(int*)&this->graphs.capacity) < 0) ? (char*)&this->graphs.data : ((char*)this->graphs.data);
        end = &((void**)base)[(unsigned long long)count];
    }
    // AND the per-element check over every non-null entry
    for (; it != end; ++it) {
        if (*it) allPassed &= (unsigned char)sub_140bcecb0(*it);  // src: GUESS (low)
    }
    return allPassed;  // src: GUESS (low)
}

// sub_140bc0c90  name: BSAnimationGraphManager::ProcessGraphEvent  // src: LE_MAP (?ProcessGraphEvent@BSAnimationGraphManager@@QAEIABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 9.2)
unsigned int BSAnimationGraphManager::ProcessGraphEvent(void* filter /* src: GUESS (medium) */) {
    SKD_FN(140bc0c90);
    unsigned int match_count = 0;  // src: GUESS (high)
    unsigned int i;  // src: GUESS (high)
    void* lock_slot = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lock_slot, &this->updateLock);
    {
        LockGuard guard = {&lock_slot};  // src: GUESS (medium)
        for (i = 0; i < this->graphs.size; ++i) {
            char* entries = (char*)&this->graphs.data;  // src: GUESS (medium)
            if ((*(int*)&this->graphs.capacity) >= 0)
                entries = ((char*)this->graphs.data);
            if (BShkbAnimationGraph_NotifyAnimationGraph((BShkbAnimationGraph*)*ARRAY_ELEMENT(void*, entries, i), (unsigned long long*)filter))
                ++match_count;
        }
    }
    BSAnimationGraphManager_SendEventToSubManagers(this, (unsigned long long*)filter);
    return match_count;  // src: GUESS (low)
}

// sub_140bc0d60  name: BSAnimationGraphManager::SetActiveGraph  // src: LE_MAP (?SetActiveGraph@BSAnimationGraphManager@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bc0d60 -- under the manager lock, switch the active entry index
unsigned char BSAnimationGraphManager::SetActiveGraph(unsigned idx /* src: GUESS (medium) entry index to activate */) {
    SKD_FN(140bc0d60);
    Guard_140bc0d60 g((char*)&this->updateLock);  // src: GUESS (medium) scope lock for the whole switch
    unsigned char switched = 0;  // src: GUESS (medium) set when the index is in range
    if (idx < this->graphs.size) {
        switched = 1;
        char** entryHead = (char**)&this->graphs.data;  // src: GUESS (low) address of the entry array field
        // the entry array is inline when the flag at +0x40 is negative, otherwise it is behind a pointer
        char** entryArray = ((*(int*)&this->graphs.capacity) < 0) ? entryHead : *(char***)entryHead;  // src: GUESS (low)
        BSTEventSource_UnregisterSink_c2dd0(entryArray[this->activeGraph] + 0x68, this);
        entryArray = ((*(int*)&this->graphs.capacity) < 0) ? entryHead : (*(char***)&this->graphs.data);
        BSTEventSource_BSAnimationGraphEvent_AddEventSink(entryArray[idx] + 0x68, this);
        if ((*(int*)&this->graphs.capacity) >= 0) entryHead = ((char**)this->graphs.data);
        BSAnimationGraphVariableCache_SetAnimationGraph(&this->variableCache, entryHead + idx);
        this->activeGraph = idx;
    }
    return switched;  // src: GUESS (low)
}

// sub_140bc0e70  name: BSAnimationGraphManager::AddDependentManager  // src: LE_MAP (?AddDependentManager@BSAnimationGraphManager@@QAE_NABV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 3.9 above the next one)
// sub_140bc0e70: build scrap-array functor, run helpers, release ref-counted entries in the result array, return the bool from sub_140bc1c10.
unsigned char BSAnimationGraphManager::AddDependentManager(void* ctx /* src: GUESS (low) */, char* request /* src: GUESS (low) */) {
    SKD_FN(140bc0e70);
    int extraCount = ((Struct_140bc0e70_request*)request)->count;  // src: GUESS (medium) request field at +0x10
    int boundCount = this->boundChannels.size;  // src: GUESS (medium)
    // one BSScrapArray (retail rsp+0x38): {heap, data, cap} with the size at +0x18
    struct {
        Blk b;
        unsigned n[4];
    } arrObj = {};
    Blk& scrapHdr = arrObj.b;  // src: GUESS (medium) array header view
    unsigned(&scrapData)[4] = arrObj.n;  // src: GUESS (medium) array size word
    Functor_140bc0e70 functor;  // src: GUESS (medium) vtable + payload pair

    BSTArrayBase_ctor((char*)scrapData);
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.p = &scrapHdr;
    BSTArrayBase_InitialReserve(scrapData, (void***)&functor, boundCount + extraCount, 8);
    functor.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    AppendRefCountedElements(&this->boundChannels, &scrapHdr);
    AppendRefCountedElements(request, &scrapHdr);
    unsigned char result = sub_140bc1c10(this, ctx, true, &scrapHdr);  // src: GUESS (medium) status returned by sub_140bc1c10

    void** entries = (void**)scrapHdr.p1;  // src: GUESS (medium) element buffer of the result array
    if (entries) {
        if (scrapData[0]) {
            unsigned remaining = scrapData[0];  // src: GUESS (medium) element count
            do {
                Struct_140bc0e70_entry* entry = (Struct_140bc0e70_entry*)entries[0];  // src: GUESS (medium) ref-counted element
                // release one reference; the last owner frees via the vtable
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(&scrapHdr);
        scrapData[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(scrapData);
    return result;
}

// sub_140bc0fc0  name: BSAnimationGraphManager::RemoveDependentManager  // src: FO4_PDB (order: between 140bc0fb0 and 140bc15e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 266, here 303)
// Builds a temp BSTArray from two sources via scrap allocator, releases element refs, returns flag from sub_140bc2bb0.
char BSAnimationGraphManager::RemoveDependentManager(void* other /* src: GUESS (low) */, void* src /* src: GUESS (low) */) {
    SKD_FN(140bc0fc0);
    Struct_140bc0e70* srcArr = (Struct_140bc0e70*)src;  // src: GUESS (confidence: low) (read off the code: src -> Struct_140bc0e70)
    int srcCount = srcArr->entryCount;  // src: GUESS (medium)
    int selfCount = this->boundChannels.size;  // src: GUESS (medium)
    // ONE 0x28 scrap array (retail rsp0-0x30): head outArr + size block sizeBlock at +0x18 (rsp0-0x18); sub_140bc1ef0 reads
    // and grows the size at +0x18
    struct {
        BArr a;
        unsigned sz[4];
    } sa = {{0, 0, 0}};  // src: GUESS (medium)
    static_assert(sizeof(sa) == 0x28, "retail size");
    BArr& outArr = sa.a;  // src: GUESS (medium)
    unsigned(&sizeBlock)[4] = sa.sz;  // src: GUESS (medium)
    ScrapGuard g(sizeBlock);  // src: GUESS (medium)
    void* pair[2];  // src: GUESS (medium)
    pair[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    pair[1] = &outArr;
    BSTArrayBase_InitialReserve(sizeBlock, (void***)pair, selfCount + srcCount, 8);
    pair[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    AppendRefCountedElements(&this->boundChannels, &sa);
    AppendRefCountedElements(srcArr, &sa);
    char flag = sub_140bc2bb0(this, other, &sa);  // src: GUESS (medium)
    void** elems = outArr.data;  // src: GUESS (medium)
    if (elems) {
        if (sizeBlock[0]) {
            u64 remaining = sizeBlock[0];  // src: GUESS (medium)
            do {
                Struct_140bc0fc0_elem* elem = (Struct_140bc0fc0_elem*)*elems;  // src: GUESS (medium)
                if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1)
                    ((PolymorphicObject*)elem)->DeletingDtor(1);
                ++elems;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(&outArr);
        sizeBlock[0] = 0;
    }
    return flag;  // src: GUESS (low)
}

// sub_140bc1100  name: BSAnimationGraphManager::Save  // src: FO4_PDB (order: between 140bc0fb0 and 140bc15e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 319, here 286)
// Locked iteration over child entries calling visitor vfuncs; releases recursive owner lock on exit.
bool BSAnimationGraphManager::Save(AnimationStreamSaveGame* visitor /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140bc1100);
    struct Guard {
        Struct_140bc1100_lockOwner* owner;  // src: GUESS (medium)
        ~Guard() {
            Struct_140bc1100_lockOwner* lockOwner = owner;  // src: GUESS (medium)
            if (lockOwner) {
                _mm_lfence();
                if (*(volatile long*)&lockOwner->ownerThread == (long)GetCurrentThreadId()) {
                    if (*(volatile long*)&lockOwner->lockCount == 1) {
                        lockOwner->ownerThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                    }
                }
            }
        }
    } guard;  // src: GUESS (medium)

    bool result = true;  // src: GUESS (medium)
    // Hold the child-list lock while visiting; recursive owner is released by ~Guard.
    BSAutoLock_BSSpinLock_ctor(&guard.owner, &this->updateLock);
    int count = (this->graphs.size);  // src: GUESS (medium)
    ((void (*)(void*, int*))(*(AnimationStreamSaveGame_vtbl**)(visitor))->WriteImpl_A)(visitor, &count);
    for (unsigned i = 0; i < this->graphs.size; ++i) {  // src: GUESS (medium)
        void** items = &this->graphs.data;  // src: GUESS (medium)
        if ((*(int*)&this->graphs.capacity) >= 0)
            items = (*(void***)&this->graphs.data);
        size_t idx = i;  // src: GUESS (medium)
        Opaque_140bc1100_child* child = (Opaque_140bc1100_child*)*(void**)((void* (*)(void*))BShkbAnimationGraph_GetClassID)(((void**)items)[idx]);  // src: GUESS (medium)
        ((void (*)(void*, void**))(*(AnimationStreamSaveGame_vtbl**)(visitor))->WriteImpl_B)((char*)visitor, (void**)&child);
        void** entries = (void**)&this->graphs.data;  // src: GUESS (medium)
        if ((*(int*)&this->graphs.capacity) >= 0)
            entries = (*(void***)&this->graphs.data);
        result = (BShkbAnimationGraph_SaveImpl(entries[idx], visitor, flag) != 0) && result;
    }
    return result;
}

// sub_140bc1230  name: BSAnimationGraphManager::Load  // src: FO4_PDB (order: between 140bc0fb0 and 140bc15e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 522, here 667)
unsigned char BSAnimationGraphManager::Load(AnimationStreamLoadGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(140bc1230);
    unsigned char allMatched = 1;  // src: GUESS (medium)
    unsigned handleCount = 0;  // src: GUESS (medium)
    ((VA)(*(const IAnimationStreamRead_vtbl**)((char*)visitor))->ReadImpl_B)((char*)visitor, &handleCount);  // class: RECORDED (receiver seen in the original game)
    LockGuard_140bc1230 lg((char*)&this->updateLock);
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned total = handleCount;  // src: GUESS (medium)
    if (handleCount) {
        // thread-local slot used by the hashing table below
        Struct_14054bcd0_slot* tlsSlot = (Struct_14054bcd0_slot*)((char*)__readgsqword(0x58) + 8ull * _tls_index);  // src: GUESS (low)
        for (;;) {
            Handle handle;  // src: GUESS (medium)
            bool countMatches = total == this->graphs.size;  // src: GUESS (medium)
            ((VA)(*(const IAnimationStreamRead_vtbl**)((char*)visitor))->ReadImpl_D)((char*)visitor, &handle);
            bool match = false;
            if (countMatches) {
                char* graphSlots;  // src: GUESS (medium)
                if ((*(int*)&this->graphs.capacity) >= 0)
                    graphSlots = (*(char**)&this->graphs.data);
                else
                    graphSlots = (char*)&this->graphs.data;
                s64* graphObj = (s64*)((long long* (*)(long long))BShkbAnimationGraph_GetClassID)(((long long*)graphSlots)[idx]);  // src: GUESS (medium)
                if (handle.v == *graphObj)
                    match = true;
            }
            if (match) {
                char* graphArr = (char*)&this->graphs.data;  // src: GUESS (medium)
                if ((*(int*)&this->graphs.capacity) >= 0)
                    graphArr = (*(char**)&this->graphs.data);
                if (BShkbAnimationGraph_LoadGame(((long long*)graphArr)[idx], visitor) && allMatched)  // src: GUESS (low)
                    allMatched = 1;
                else
                    allMatched = 0;
            } else {
                if (BSAnimationGraphManager_Load_guard > ((Struct_140bc1230_unk00*)tlsSlot->graph)->initThreadEpoch) {
                    crt_Init_thread_header(&BSAnimationGraphManager_Load_guard);
                    if (BSAnimationGraphManager_Load_guard == -1) {
                        memset(BSAnimationGraphManager_Load_static_data, 0, 0xe0);
                        BSAnimationGraphManager_Load_static_qword = 0;
                        BSAnimationGraphManager_Load_static_int = 0;
                        BSAnimationGraphManager_Load_static_qword_2 = (long long)AutoRegisterCreator_StaticInit_de320_static_data;
                        BSAnimationGraphManager_Load_static_qword_3 = 0;
                        crt_atexit(sub_1417b06a0);
                        crt_Init_thread_footer(&BSAnimationGraphManager_Load_guard);
                    }
                }
                int hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes((unsigned*)&hash, handle.v);
                if (BSAnimationGraphManager_Load_static_qword_3) {
                    Struct_140bc1230_bucket* bucket = &((Struct_140bc1230_bucket*)BSAnimationGraphManager_Load_static_qword_3)[(hash & (unsigned)(BSAnimationGraphManager_Load_static_qword - 1))];  // src: GUESS (low)
                    if (bucket->next) {
                        while (bucket->key != handle.v) {
                            bucket = bucket->next;
                            if ((long long*)bucket == (long long*)BSAnimationGraphManager_Load_static_qword_2)
                                goto L21;
                        }
                        Struct_14054bcd0_slot* entry = bucket->streamEntry;  // src: GUESS (low)
                        if (entry)
                            ((VA)(*(const AnimationStreamEntry_vtbl**)entry)->AcceptStream)(entry, (char*)visitor);  // class: GUESS (confidence: low) (placeholder: class not known)
                    }
                }
            L21:
                allMatched = 0;
            }
            ++idx;
            total = handleCount;
            if (idx >= handleCount)
                break;
        }
    }
    unsigned boundCount = this->boundChannels.size;  // src: GUESS (medium)
    if (boundCount) {
        char** begin = (char**)this->boundChannels.data;  // src: GUESS (medium)
        char** end = begin + boundCount;  // src: GUESS (medium)
        for (; begin != end; ++begin)
            ((void (*)(void*))(*(const BSTAnimationGraphDataChannel_vtbl**)(*begin))->ResetImpl)(*begin);
    }
    return allMatched;  // src: GUESS (low)
}

// sub_140bc15e0  name: BSAnimationGraphManager::ProcessEvent  // src: FO4_PDB (BSAnimationGraphManager::ProcessEvent, vtable sim 0.91)
// sub_140bc15e0: forwards (a1, a2) to sub_140bc1600 and returns 0.
BSEventNotifyControl BSAnimationGraphManager::ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (low) */) {
    SKD_FN(140bc15e0);
    BSAnimationGraphManager_SendEventToSubManagers((BSAnimationGraphManager*)this, (unsigned long long*)event);
    return BSEventNotifyControl::kContinue;
}

// sub_140bc1600  name: BSAnimationGraphManager::SendEventToSubManagers  // src: FO4_PDB (?SendEventToSubManagers@BSAnimationGraphManager@@QEAA_NAEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursively walks tagged child-node list under per-node recursive locks, counts sub_140bcf690 matches, returns whether any matched.
unsigned char BSAnimationGraphManager::SendEventToSubManagers(unsigned long long* visitCtx /* src: GUESS (low) */) {
    SKD_FN(140bc1600);
    BSAnimationGraphManager* const self = (BSAnimationGraphManager*)((unsigned long long*)this);
    Guard_140bc1600 managerLock;  // src: GUESS (medium) (scope guard for self->activeGraph lock)
    BSAutoLock_BSSpinLock_ctor((void**)&managerLock.p, (void*)((volatile unsigned long*)&self->dependentManagerLock));
    unsigned char result = 0;  // src: GUESS (medium) (set when any child matched)
    unsigned int subCount = self->subManagers.size;  // src: GUESS (low)
    Struct_140bc1600_child** it = 0;  // src: GUESS (medium) (iterator over subManagers)
    Struct_140bc1600_child** end = 0;  // src: GUESS (medium) (end of subManagers)
    if (subCount) {
        it = (Struct_140bc1600_child**)self->subManagers.data;
        end = it + subCount;
    }
    for (; it != end; ++it) {
        Struct_140bc1600_child* child = (Struct_140bc1600_child*)((uintptr_t)*it & ~(uintptr_t)1);  // src: GUESS (medium) (child node, low bit tag stripped)
        if (child) {
            int matchCount = 0;  // src: GUESS (medium) (count of sub_140bcf690 matches)
            {
                Guard_140bc1600 childLock;  // src: GUESS (medium) (scope guard for child lock)
                BSAutoLock_BSSpinLock_ctor((void**)&childLock.p, (void*)((volatile unsigned long*)&child->dependentManagerLock));
                for (unsigned int i = 0; i < child->graphCount; ++i) {  // src: GUESS (high) (child entry index)
                    unsigned long long** list = (unsigned long long**)&child->list;  // src: GUESS (low) (inline or heap child array)
                    if (child->graphCapacity >= 0)
                        list = (unsigned long long**)child->list;
                    if (BShkbAnimationGraph_NotifyAnimationGraph((BShkbAnimationGraph*)list[i], visitCtx))
                        ++matchCount;
                }
            }
            BSAnimationGraphManager_SendEventToSubManagers((BSAnimationGraphManager*)child, visitCtx);
            result |= (unsigned char)(matchCount != 0);
        }
    }
    return result;
}

// sub_140bc1d80  name: BSAnimationGraphManager::AddSubGraphManager  // src: GUESS (confidence: medium) (locks self+0xa8, scans subManagers for handle, add-refs and appends new entry, returns true if added)
bool BSAnimationGraphManager::AddSubGraphManager(char** handle /* src: GUESS (medium) */, bool lockOnAdd /* src: GUESS (low) */, void* added /* src: GUESS (low) */) {
    SKD_FN(140bc1d80);
    void* guard[2];  // src: GUESS (medium) lock guard scratch
    void* pendingRef;  // src: GUESS (medium) holds handle while the add-ref is taken
    Opaque_140bc1d80_otherLock* otherLock;  // src: GUESS (medium) lock of the referenced manager
    unsigned matchIndex;  // src: GUESS (high) index into subManagers, or -1 if absent
    unsigned subCount;  // src: GUESS (high) copy of subManagers.size
    unsigned i;  // src: GUESS (high) loop counter
    bool result;  // src: GUESS (high) return value
    char* target;  // src: GUESS (medium) *handle

    // guard the manager's subManagers list (lock at +0xa8) while scanning
    guard[1] = (void*)(intptr_t)-2;
    BSAutoLock_BSSpinLock_ctor((void**)guard, (void*)((volatile unsigned long*)&this->dependentManagerLock));

    matchIndex = 0xFFFFFFFF;
    subCount = this->subManagers.size;
    i = 0;
    if (subCount) {
        for (;;) {
            if (matchIndex != 0xFFFFFFFF)
                break;
            matchIndex = i;
            if (*handle != (char*)(*(uintptr_t*)((Struct_140bc1d80_data_el*)this->subManagers.data)[(size_t)i].taggedManager & ~(uintptr_t)1))
                matchIndex = 0xFFFFFFFF;
            if (++i >= subCount)
                break;
        }
    }
    result = matchIndex != 0xFFFFFFFF;
    target = *handle;
    if (target && target != ((char*)this) && matchIndex == 0xFFFFFFFF) {
        pendingRef = target;
        // take a reference on the new sub-manager before storing it
        _InterlockedIncrement((volatile long*)&((BSAnimationGraphManager*)target)->_refCount);
        sub_140bc1b10(&this->subManagers, &pendingRef, lockOnAdd);
        if (lockOnAdd) {
            // lock the added manager's own lock (+0xa0) around the notification
            BSAutoLock_BSSpinLock_ctor((void**)&otherLock, (void*)(volatile unsigned long*)&((BSAnimationGraphManager*)(*handle))->updateLock.owningThread);
            BSAnimationGraphManager_ReconcileBoundChannels_c2740(*handle, added, (char*)&((BSAnimationGraphManager*)(*handle))->bumpedChannels.data);
            ReleaseOwned(otherLock);
        }
        result = true;
    }
    ReleaseOwned(guard[0]);
    return result;
}

namespace {

// Something that an actor's program tells the graphs of its animation: a number under a name.
__forceinline void AddReference(BSAnimationGraphChannel* channel) {
    if (channel) _InterlockedIncrement((volatile long*)&channel->_refCount);
}
__forceinline void Release(BSAnimationGraphChannel* channel) {
    if (channel && _InterlockedExchangeAdd((volatile long*)&((BSAnimationGraphChannel*)channel)->_refCount, -1) == 1) ((PolymorphicObject*)channel)->DeletingDtor(1);
}
struct HeldChannel {
    BSAnimationGraphChannel* channel;
    __forceinline explicit HeldChannel(BSAnimationGraphChannel* itsChannel) : channel(itsChannel) { AddReference(channel); }
    __forceinline ~HeldChannel() { Release(channel); }
};
__forceinline const void* NameOf(const BSAnimationGraphChannel* channel) { return *(const void* const*)&channel->channelName; }

// The names of the variables of each graph.
struct VariableNames {
    struct Names {  // a BSScrapArray of BSFixedString
        void* allocator;
        const void** items;  // 08
        unsigned capacity;
        unsigned _pad_14;
        unsigned size;  // 18
        unsigned _pad_1C;
    };
    static_assert(sizeof(Names) == 0x20, "BSScrapArray layout");
    void* allocator;
    Names* graphs;  // 08
    unsigned capacity;
    unsigned _pad_14;
    unsigned size;  // 18
    unsigned _pad_1C;

    __forceinline explicit VariableNames(BSAnimationGraphManager* manager) {
        const auto& all = manager->graphs;  // a BSTSmallArray
        BSScrapArray_ctor_c3680((char*)this, all.size, all.size);
        for (unsigned i = 0; i < all.size; ++i) {
            char** const items = *(const int*)&all.capacity < 0 ? (char**)&all.data : *(char***)&all.data;
            if (items[i]) sub_140bcfa30(items[i], (char*)&graphs[i]);
        }
    }
    __forceinline ~VariableNames() {
        if (graphs) {
            for (unsigned i = 0, count = size; i < count; ++i) BSTArray_Clear_ba870((char*)&graphs[i]);
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline bool Has(const void* name, unsigned graphCount) const {
        for (unsigned g = 0; g < graphCount; ++g)
            for (unsigned i = 0; i < graphs[g].size; ++i)
                if (graphs[g].items[i] == name) return true;
        return false;
    }
};

typedef clib::BSTArray<BSAnimationGraphChannel*> ChannelList;

__forceinline void Append(ChannelList* list, BSAnimationGraphChannel* const& channel) {
    struct {
        const void* vtable;
        void* array;
    } allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, list};
    const unsigned index = BSTArrayBase_AddUninitialized(&list->size, &allocator, list->capacity, sizeof(channel));
    allocator.vtable = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index == 0xFFFFFFFF) return;
    list->items[index] = channel;
    AddReference(channel);
}
// The last one takes the free place.
__forceinline void RemoveAt(ChannelList* list, unsigned index) {
    const unsigned behind = list->size - index - 1;
    const unsigned moved = behind < 1 ? behind : 1;
    Release(list->items[index]);
    BSTArrayBase_MoveItems(&list->size, (char*)list->items, index, list->size - moved, moved, sizeof(void*));
    --list->size;
}

const unsigned kNotFound = 0xFFFFFFFF;
__forceinline unsigned IndexOfSameName(const ChannelList* list, const BSAnimationGraphChannel* channel) {
    if (!channel) return kNotFound;
    for (unsigned i = 0, count = list->size; i < count; ++i) {
        const HeldChannel other(list->items[i]);
        if (other.channel && NameOf(other.channel) == NameOf(channel)) return i;
    }
    return kNotFound;
}

// Takes over new channels: one with the name of a channel that is there already takes that one's place (which goes to `replaced`), others are only taken if
// one of the graphs has a variable of that name. False if a channel was missing, or if there is no list for the replaced ones.
template <class List>
__forceinline bool TakeOver(BSAnimationGraphManager* manager, const List& added, ChannelList* replaced) {
    ChannelList* const bound = (ChannelList*)&manager->boundChannels;
    bool isComplete = true;
    const VariableNames names(manager);
    for (unsigned i = 0; i < added.size; ++i) {
        BSAnimationGraphChannel* const& channel = ((BSAnimationGraphChannel* const*)added.data)[i];
        const unsigned index = IndexOfSameName(bound, channel);
        if (!channel) {
            isComplete = false;
        } else if (index == kNotFound) {
            if (names.Has(NameOf(channel), manager->graphs.size)) Append(bound, channel);
        } else if (!replaced) {
            isComplete = false;
        } else {
            const HeldChannel old(bound->items[index]);
            RemoveAt(bound, index);
            Append(replaced, old.channel);
            Append(bound, channel);
        }
    }
    return isComplete;
}

}  // namespace

// sub_140bc22d0  name: BSAnimationGraphManager::ReconcileBoundChannels  // src: GUESS (confidence: medium) (matches pointer list entries against boundChannels by +0x10, moves unmatched entries to output array)
// Takes over new channels from an array on the scrap heap.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char BSAnimationGraphManager::ReconcileBoundChannels(char* added /* src: GUESS (high) */, clib::BSTArray<void>* replaced /* src: GUESS (high) */) {
    SKD_FN(140bc22d0);
    return TakeOver(this, *(const clib::BSScrapArray<void>*)added, (ChannelList*)replaced);
}

// sub_140bc2740  name: BSAnimationGraphManager::ReconcileBoundChannels  // src: GUESS (confidence: medium) (reconciles inArr against mgr's boundChannels list, moving or adding ref-counted entries; twin of sub)
// The same from an ordinary array.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char BSAnimationGraphManager::ReconcileBoundChannels_140bc2740(
    char* added /* src: GUESS (high) */, clib::BSTArray<void>* replaced /* src: GUESS (high) */) {
    SKD_FN(140bc2740);
    return TakeOver(this, *(const clib::BSTArray<void>*)added, (ChannelList*)replaced);
}

// sub_140bc3190  name: BSAnimationGraphManager::UnregisterChannels<BSScrapArrayAllocator>  // src: FO4_PDB (BSAnimationGraphManager::UnregisterChannels<BSScrapArrayAllocator>, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.04; callees same 1, other 0)
// sub_140bc3190: replaces matching ref-counted entries in a1+0x10 from a1+0x28 and appends to a3
void BSAnimationGraphManager::UnregisterChannels(char* srcList__p /* src: GUESS (medium) */, char* outList__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* outList = (clib::BSScrapArray<void>*)outList__p;
    Struct_140bc2bb0* srcList = (Struct_140bc2bb0*)srcList__p;
    SKD_FN(140bc3190);
    unsigned int srcIdx = 0;  // src: GUESS (medium)
    if (srcList->channelCount != 0) {
        do {
            RefItem* srcItem = ((RefItem**)srcList->channels)[(size_t)srcIdx];  // src: GUESS (medium)
            if (srcItem) {
                Struct_140bc3190_arr* arr = (Struct_140bc3190_arr*)&this->boundChannels;  // src: GUESS (medium)
                unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned int arrCount = arr->arrCount;  // src: GUESS (medium)
                unsigned int scanIdx = 0;  // src: GUESS (medium)
                if (arrCount != 0) {
                    size_t byteOff = 0;  // src: GUESS (medium)
                    do {
                        if (matchIdx != 0xFFFFFFFF)
                            break;
                        RefItem* cur = *(RefItem**)(*(char**)arr + byteOff);  // src: GUESS (medium)
                        volatile long* rc = &cur->refCount;
                        if (cur)
                            _InterlockedIncrement(rc);
                        bool isMatch;  // src: GUESS (medium)
                        if (cur && cur->key == srcItem->key)
                            isMatch = true;
                        else
                            isMatch = false;
                        if (cur && _InterlockedExchangeAdd(rc, -1) == 1)
                            ((PolymorphicObject*)cur)->DeletingDtor(1);
                        matchIdx = scanIdx;
                        if (!isMatch)
                            matchIdx = 0xFFFFFFFF;
                        ++scanIdx;
                        byteOff += 8;
                    } while (scanIdx < arrCount);

                    if (matchIdx != 0xFFFFFFFF) {
                        // drop the matched entry from the owner list
                        BSTArray_ReleaseRange((char*)arr, matchIdx, 1);
                        Struct_140bc3190_srcEntry* srcEntry = (Struct_140bc3190_srcEntry*)((char**)srcList->channels)[(size_t)srcIdx];  // src: GUESS (medium)
                        unsigned int mapIdx = FindIndexByKey((char*)&this->bumpedChannels, (char*)&srcEntry->key, g_BSAnimationGraphManager_IsChannelRegistered_data);  // src: GUESS (medium)
                        if (mapIdx != 0xFFFFFFFF) {
                            RefItem* moved = ((RefItem**)this->bumpedChannels.data)[(size_t)mapIdx];  // src: GUESS (medium)
                            SmartPtr held(moved);
                            BSTArray_ReleaseRange((char*)&this->bumpedChannels, mapIdx, 1);
                            {
                                HeapAllocFunctor func1(((char*)arr));
                                unsigned int newIdx1 = BSTArrayBase_AddUninitialized((unsigned*)&arr->arrCount, &func1, arr->capacity, 8);  // src: GUESS (medium)
                                if (newIdx1 != 0xFFFFFFFF) {
                                    *(RefItem**)(*(char**)arr + (size_t)newIdx1 * 8) = moved;
                                    if (moved)
                                        _InterlockedIncrement(&moved->refCount);
                                }
                            }
                            {
                                ScrapAllocFunctor func2(((char*)outList));
                                unsigned int newIdx2 = BSTArrayBase_AddUninitialized((unsigned*)&outList->size, &func2, outList->capacity, 8);  // src: GUESS (medium)
                                if (newIdx2 != 0xFFFFFFFF) {
                                    ((RefItem**)outList->data)[(size_t)newIdx2] = moved;
                                    if (moved)
                                        _InterlockedIncrement(&moved->refCount);
                                }
                            }
                        }
                    }
                }
            }
            ++srcIdx;
        } while (srcIdx < srcList->channelCount);
    }
}

// sub_140bc0bf0  name: BSAnimationGraphManager::IsChannelRegistered  // src: LE_MAP (?IsChannelRegistered@BSAnimationGraphManager@@QBE_NABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSAnimationGraphManager::IsChannelRegistered(void* key__p) {
    SKD_FN(140bc0bf0);
    Opaque_140bc0bf0_self* self /* src: GUESS (medium) */ = (Opaque_140bc0bf0_self*)this;
    Opaque_140bc0bf0_key* key /* src: GUESS (low) */ = (Opaque_140bc0bf0_key*)key__p;
    Struct_140bc0bf0_lockOwner* lockOwner;  // src: GUESS (medium) // written by BSAutoLock, holds the owner record
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockOwner, ((Struct_140bc0bf0_self*)self)->updateLock);
    int lookupResult = FindAnimationGraphChannel(((Struct_140bc0bf0_self*)self)->boundChannels, key, 0, g_BSAnimationGraphManager_IsChannelRegistered_data);  // src: GUESS (low)
    Struct_140bc0bf0_lockOwner* ownerRecord = lockOwner;  // src: GUESS (medium)
    bool found = lookupResult != -1;  // src: GUESS (medium)
    if (ownerRecord) {
        _mm_lfence();
        // Owner record: [0] = thread id, [4] = recursion count
        if (*(volatile long*)&ownerRecord->ownerThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&ownerRecord->lockCount == 1) {
                ownerRecord->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&ownerRecord->lockCount, 0, 1);
                return found;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&ownerRecord->lockCount);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140bc14e0  name: BSAnimationGraphManager::RevertManager  // src: FO4_PDB (order: between 140bc0fb0 and 140bc15e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 253, here 248)
// sub_140bc14e0: under lock at +0xA0, validates array elements via sub_140bd2f20 and notifies +0x70 on index +0xB0.
bool BSAnimationGraphManager::RevertManager() {
    SKD_FN(140bc14e0);
    bool ok = true;  // src: GUESS (medium)
    LockGuard_140bc14e0 guard((volatile unsigned long*)&this->updateLock);  // src: GUESS (medium) lock at +0xA0
    uint32_t i = 0;  // src: GUESS (high) loop index over array
    uint32_t count = this->graphs.size;  // src: GUESS (medium) element count
    if (count) {
        do {
            int32_t cap = this->graphs.capacity;  // src: GUESS (medium) negative means inline storage
            char** inlineBuf = (char**)(&this->graphs.data);  // src: GUESS (medium) inline buffer at +0x48
            char** data = (cap < 0) ? inlineBuf : *(char***)inlineBuf;  // src: GUESS (medium) element array
            if (data[i] != nullptr) {
                char** data2 = (cap < 0) ? inlineBuf : *(char***)&this->graphs.data;  // src: GUESS (medium) same array, reloaded
                if (BShkbAnimationGraph_DeactivateImpl(data2[i]) && ok) {
                    ok = true;
                    goto next;
                }
            }
            ok = false;
        next:
            ++i;
            count = this->graphs.size;
        } while (i < count);
    }
    uint32_t idx = this->activeGraph;  // src: GUESS (medium) notify index
    if (idx < count) {
        char* base = ((int32_t)this->graphs.capacity < 0) ? ((char*)&this->graphs.data) : (char*)this->graphs.data;  // src: GUESS (medium) element array base
        ((void (*)(void* self /* src: GUESS (medium) */, void* notifyTarget /* src: GUESS (medium) */))BSAnimationGraphVariableCache_SetAnimationGraph)(&this->variableCache, base + (uint64_t)idx * 8);
    }
    return ok;
}

// sub_140bc2df0  name: BSAnimationGraphManager::AddDependentManager  // src: FO4_PDB (?AddDependentManager@BSAnimationGraphManager@@QEAA_NAEBV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSTArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bc2df0: keyed lookup in a 0x58-based table, then guarded scrap-array rebuild and per-entry release; returns found flag
unsigned char BSAnimationGraphManager::AddDependentManager_140bc2df0(unsigned long long* managerRef /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(140bc2df0);
    Struct_140bc2df0_a3* source = (Struct_140bc2df0_a3*)a3__p;
    Struct_140bc2df0_innerGuardPtr* outerGuard;  // src: GUESS (medium)
    Struct_140bc2df0_innerGuardPtr* innerGuard;  // src: GUESS (medium)
    char* subMgrSlot;  // src: GUESS (low)
    unsigned int matchIdx;  // src: GUESS (medium)
    unsigned int subMgrCount;  // src: GUESS (high)
    unsigned int i;
    unsigned char result;  // src: GUESS (medium)
    char matchFlags;  // src: GUESS (low)
    unsigned int entryCount;  // src: GUESS (medium)
    unsigned int resultCount;
    void** cursor;
    void** end;
    u64 remaining;
    Struct_140bc2df0_v17* element;
    Struct_140bc2df0_innerGuardPtr* innerGuardPtr;  // src: GUESS (low)
    Struct_140bc2df0_innerGuardPtr* outerGuardPtr;  // src: GUESS (low)
    void* allocator[2];
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {scrapBuf +0x0, v23 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v22[0x8 + 0x20];
    using slf_v22_t0 = unsigned long long[2];
    slf_v22_t0& scrapBuf = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x8 + 0x0);
    static_assert(sizeof(slf_v22_t0) <= 0x10, "splitlocal_fix: scrapBuf overruns its retail slot");
    using slf_v22_t1 = int;
    slf_v22_t1& v23 = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x8 + 0x10);
    static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: v23 overruns its retail slot");
    // the size block is the array's +0x18 field (retail passes array+0x18 to 0970/09f0/0ca0); it was a separate local
    unsigned int* arrayBase = reinterpret_cast<unsigned int*>(slf_v22 + 0x8 + 0x18);

    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&outerGuard, (volatile unsigned long*)&this->dependentManagerLock);
    subMgrSlot = (char*)&this->subManagers;
    matchIdx = 0xFFFFFFFFu;
    subMgrCount = this->subManagers.size;
    for (i = 0; i < subMgrCount; ++i) {
        if (matchIdx != 0xFFFFFFFFu)
            break;
        matchIdx = i;
        if (*managerRef != (((Struct_140bc2df0_subMgrSlot_el*)(*(char**)subMgrSlot))[(size_t)i].taggedManager & 0xFFFFFFFFFFFFFFFEull))
            matchIdx = 0xFFFFFFFFu;
    }
    result = 0;
    if (matchIdx != 0xFFFFFFFFu) {
        matchFlags = *(char*)&((Struct_140bc2df0_subMgrSlot_el*)(*(char**)subMgrSlot))[(size_t)matchIdx].taggedManager;
        BSTArray_Remove_c40b0(subMgrSlot, matchIdx, 1);
        if ((matchFlags & 1) != 0) {
            ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&innerGuard, (volatile unsigned long*)&((BSAnimationGraphManager*)(*managerRef))->updateLock.owningThread);
            entryCount = source->entryCount;
            scrapBuf[0] = 0;
            scrapBuf[1] = 0;
            v23 = 0;
            BSTArrayBase_ctor((char*)arrayBase);
            allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocator[1] = scrapBuf;
            ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(arrayBase, (void***)allocator, entryCount, 8);
            allocator[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            sub_140bc3410((void*)*managerRef, source, scrapBuf);
            resultCount = arrayBase[0];
            cursor = (void**)scrapBuf[1];
            if (arrayBase[0]) {
                end = &((void**)scrapBuf[1])[(size_t)arrayBase[0]];
                if ((void**)scrapBuf[1] != end) {
                    do {
                        ((BShkbAnimationGraph*)(*cursor))->AddRagdollToWorld();  // class: GUESS (confidence: medium) (read, not recorded)
                        ++cursor;
                    } while (cursor != end);
                    resultCount = arrayBase[0];
                    cursor = (void**)scrapBuf[1];
                }
            }
            if (cursor) {
                if (resultCount) {
                    remaining = resultCount;
                    do {
                        element = (Struct_140bc2df0_v17*)*cursor;
                        if (*cursor && _InterlockedDecrement((volatile long*)&element->refCount) == 0)
                            ((PolymorphicObject*)element)->DeletingDtor(1);
                        ++cursor;
                        --remaining;
                    } while (remaining);
                }
                ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray*)scrapBuf);
                arrayBase[0] = 0;
            }
            BSTArrayBase_dtor_e0ca0(arrayBase);
            innerGuardPtr = innerGuard;
            if (innerGuardPtr) {
                _mm_lfence();
                if (innerGuardPtr->owningThread == GetCurrentThreadId()) {
                    if (innerGuardPtr->lockCount == 1) {
                        innerGuardPtr->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&innerGuardPtr->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&innerGuardPtr->lockCount);
                    }
                }
            }
        }
        result = 1;
    }
    outerGuardPtr = outerGuard;
    if (outerGuardPtr) {
        _mm_lfence();
        if (outerGuardPtr->owningThread == GetCurrentThreadId()) {
            if (outerGuardPtr->lockCount == 1) {
                outerGuardPtr->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&outerGuardPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&outerGuardPtr->lockCount);
            }
        }
    }
    return result;
}
