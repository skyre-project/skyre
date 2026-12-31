// ExtraAliasInstanceArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAliasInstanceArray.h
#include "mem_context.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/BGSKeywordForm.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/BGSRefAlias.h"
#include <windows.h>
#include "mem_tag_rwlock_pair_guards.h"
#include "types/Actor.h"
#include "types/TESNPC.h"
#include "mem_tag_aligned_stl_free.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSKeyword.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/TESQuest.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140187920_it: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140187920_it {
    unsigned char _pad_0[0x8];
    long long alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140187ab0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140187ab0_entry {
    unsigned char _pad_0[0x8];
    long long alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140187ab0_value: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140187ab0_value {
    unsigned char _pad_0[0x8];
    void* packageList;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
}

namespace {
// Struct_140187f30_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140187f30_entry {
    unsigned char _pad_0[0x8];
    long long alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140188680_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188680_cursor {
    unsigned char _pad_0[0x8];
    char* alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140188810_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188810_cur {
    unsigned char _pad_0[0x8];
    char* alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401888b0_cur: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401888b0_cur {
    unsigned char _pad_0[0x8];
    void* alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140188940_it: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188940_it {
    unsigned char _pad_0[0x8];
    char* alias;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401884a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401884a0_unk08 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1401884a0_unk08) == 0x1C, "Struct_1401884a0_unk08 layout");
}

namespace {
// Struct_1401884a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401884a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401884a0_unk20) == 0x10, "Struct_1401884a0_unk20 layout");
}

// Opaque_140187ab0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187ab0_entry;

// Opaque_140187ab0_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187ab0_record;

// Opaque_140187c30_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187c30_entry;

// Opaque_140187c30_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187c30_rec;

// Opaque_140187f30_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187f30_entry;

// Opaque_140187f30_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187f30_record;

namespace {
// Struct_140187820_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140187820_entry {
    unsigned char _pad_0[0x8];
    long long alias;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140187820_entry) == 0x10, "Struct_140187820_entry layout");
}

namespace {
struct Struct_1401879d0_list;
}
namespace {
// Struct_1401879d0_alias: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401879d0_alias {
    unsigned char _pad_0[0x10];
    Struct_1401879d0_list* list;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401879d0_alias) == 0x18, "Struct_1401879d0_alias layout");
}

namespace {
// Struct_1401884a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401884a0_entry {
    void* quest;                        // 00  src: GUESS (medium)
    Struct_1401884a0_unk08* alias;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401884a0_entry) == 0x10, "Struct_1401884a0_entry layout");
}

namespace {
// Struct_1401884a0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401884a0_ref {
    unsigned char _pad_0[0x20];
    Struct_1401884a0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401884a0_ref) == 0x30, "Struct_1401884a0_ref layout");
}

namespace {
// Struct_1401885a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401885a0_owner {
    unsigned char _pad_0[0x18];
    unsigned int aliasID;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401885a0_owner) == 0x20, "Struct_1401885a0_owner layout");
}

namespace {
// Struct_1401888b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401888b0_entry {
    unsigned char _pad_0[0x1C];
    unsigned int flags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401888b0_entry) == 0x20, "Struct_1401888b0_entry layout");
}

namespace {
// Struct_1401879d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401879d0_list {
    void* packages;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int packageCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char _pad_18[0xC4];
    signed char unkDC;  // DC
};
static_assert(sizeof(Struct_1401879d0_list) == 0xE0, "Struct_1401879d0_list layout");
}

namespace {
// Struct_1401885a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401885a0_entry {
    unsigned long long quest;           // 00  src: GUESS (medium)
    Struct_1401885a0_owner* alias;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401885a0_entry) == 0x10, "Struct_1401885a0_entry layout");
}

namespace {
// Struct_140188680_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140188680_bucket {
    void* alias;                        // 00  src: GUESS (medium)
    void* predicate;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140188680_bucket) == 0x18, "Struct_140188680_bucket layout");
}
extern "C" char DAT_1417ea4f8[];
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
typedef int (*VFi)(void*, long long);
namespace {
struct LockGuard {
    void* p;
    explicit LockGuard(void* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" {
void BSReadWriteLock_LockForRead(void* lock);
void BSReadWriteLock_UnlockForRead(void* lock);
void* Actor_GetActorBase(void* arg);
unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // hash(key)
extern char* DAT_14209a4f0;  // bucket array (stride 0x18)
extern unsigned DAT_14209a4d4;  // bucket count
extern char* PTR_DAT_14209a4e0;  // chain terminator
}
struct ScopedLock {
    void* lock;
    ScopedLock(void* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~ScopedLock() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
struct FNode {
    long long key;
    char* value;
    FNode* next;
};
struct ScopedLock_140187c30 {
    void* lock;
    ScopedLock_140187c30(void* l /* src: GUESS (high) */) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~ScopedLock_140187c30() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" long long BGSRefAlias_RemoveFromRef(long long self, int* refHandle);  // 1403a0210
extern "C" unsigned* TESQuest_GetAliasedRef(char* self, unsigned* out, unsigned key);  // 1403d8590
namespace {
struct LockGuard_1401884a0 {
    char* p;
    LockGuard_1401884a0(char* q) : p(q) {}
    ~LockGuard_1401884a0() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
namespace {
struct LockGuard_1401885a0 {
    char* p;
    ~LockGuard_1401885a0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void* DAT_14209a490;
extern "C" unsigned DAT_14209a474;
extern "C" void* DAT_14209a480;
namespace {
struct LockGuard_140188680 {
    unsigned* p;
    explicit LockGuard_140188680(unsigned* q) : p(q) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_140188680() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_140188810 {
    void* p;
    ~LockGuard_140188810() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1401888b0 {
    void* p;
    explicit LockGuard_1401888b0(void* lp) : p(lp) { BSReadWriteLock_LockForRead(lp); }
    ~LockGuard_1401888b0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockRel {
    void* p;
    ~LockRel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1401889d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401889d0_entry {
    void* quest;                        // 00  src: GUESS (medium)
    void* alias;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401889d0_entry) == 0x10, "Struct_1401889d0_entry layout");
}
namespace {
// Struct_1401889d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401889d0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401889d0_self) == 0x28, "Struct_1401889d0_self layout");
}
namespace {
struct LockGuard_1401889d0 {
    void* p;  // src: GUESS (medium)
    explicit LockGuard_1401889d0(void* lk /* src: GUESS (medium) */) : p(lk) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_1401889d0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
// Opaque_140187db0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187db0_entry;
// Opaque_140187db0_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187db0_rec;
// sub_1401880b0: lock quest at a1+0x28, print quest/alias/package list via a2 vtable +0x30, unlock.
namespace {
// Struct_1401880b0_self_2: the part of an object this function uses; src: SHAPE (a view, used as ExtraAliasInstanceArray by the code it comes from or goes to, field names from there)
struct Struct_1401880b0_self_2 {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401880b0_self_2) == 0x30, "Struct_1401880b0_self_2 layout");
}
namespace {
// Struct_1401880b0_self: the part of an object this function uses; src: SHAPE (a view, used as ExtraAliasInstanceArray by the code it comes from or goes to, field names from there)
struct Struct_1401880b0_self {
    unsigned char _pad_0[0x10];
    void* aliases;  // 10
    unsigned char _pad_18[0x8];
    unsigned int aliasCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401880b0_self) == 0x28, "Struct_1401880b0_self layout");
}
namespace {
// Struct_1401880b0_pkgPrinterVtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401880b0_pkgPrinterVtbl {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1401880b0_pkgPrinterVtbl) == 0x38, "Struct_1401880b0_pkgPrinterVtbl layout");
}
namespace {
// Struct_1401880b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401880b0_result {
    void* packages;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int packageCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401880b0_result) == 0x18, "Struct_1401880b0_result layout");
}
namespace {
// Struct_1401880b0_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1401880b0_entry::unk08; class not known)
struct Struct_1401880b0_entry_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1401880b0_entry_unk08) == 0x10, "Struct_1401880b0_entry_unk08 layout");
}
namespace {
// Struct_1401880b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401880b0_entry {
    void* quest;                          // 00  src: GUESS (low)
    Struct_1401880b0_entry_unk08* alias;  // 08  src: GUESS (medium)
    void* packageArray;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401880b0_entry) == 0x18, "Struct_1401880b0_entry layout");
}
// 140ce3510
namespace {
struct LockGuard_1401880b0 {
    void* p;
    explicit LockGuard_1401880b0(void* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard_1401880b0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
// sub_140188c40: three-way compare of the byte at +0xDE of two objects reached through double pointers
// (a1 -> *a1 -> obj); returns 1 if b > a, -1 if b < a, 0 if equal.
namespace {
// Struct_140188c40_lhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188c40_lhs {
    unsigned char _pad_0[0xDE];
    unsigned char priority;  // DE  src: GUESS (medium)
};
}
namespace {
// Struct_140188c40_rhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140188c40_rhs {
    unsigned char _pad_0[0xDE];
    unsigned char priority;  // DE  src: GUESS (medium)
};
}

// sub_14017c1e0  name: ExtraAliasInstanceArray::~ExtraAliasInstanceArray  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraAliasInstanceArray())
// sub_14017c1e0: calls sub_140187560, conditionally calls sub_1415a743c(self, 0x30), returns self.
ExtraAliasInstanceArray* ExtraAliasInstanceArray::DeletingDtor(unsigned int flag) {
    SKD_FN(14017c1e0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140187560  name: ExtraAliasInstanceArray::~ExtraAliasInstanceArray  // src: EXE (stores the vtables ExtraAliasInstanceArray -> BSExtraData into its object in this order (RTTI))
// Teardown for ExtraAliasInstanceArray: free elements (size 0x18), release holders, reset vtable to BSExtraData.
void** ExtraAliasInstanceArray::Destruct() {
    SKD_FN(140187560);
    try {
        (*(void**)this) = ExtraAliasInstanceArray_vftable;
        unsigned count = this->aliases.size;  // src: GUESS (medium) element count
        long long* it = count ? (long long*)this->aliases.data : 0;  // src: GUESS (medium) element iterator
        long long data = (long long)this->aliases.data;  // src: GUESS (medium) element array base
        long long* end = count ? ARRAY_ELEMENT(long long, data, count) : 0;  // src: GUESS (medium) one past last element
        long long dataPtr = data;  // src: GUESS (low) array pointer after element loop
        if (it != end) {
            do {
                // free each element (size 0x18)
                reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)((void*)*it, 0x18u);
                it++;
            } while (it != end);
            dataPtr = (long long)this->aliases.data;
        }
        if (dataPtr) {
            // BSTArrayBase::FreeBuffer on this->aliases (sub_140ce0ed0)
            BSTArrayHeapAllocator_Deallocate((void**)&this->aliases);
            this->aliases.size = 0;
        }
        if (this->aliases.data) {
            // second release: buffer may be re-populated by element frees
            BSTArrayHeapAllocator_Deallocate((void**)&this->aliases);
            this->aliases.size = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&this->aliases.size);  // release BSReadWriteLock
        reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&this->aliases);
        (*(void**)this) = BSExtraData_vftable;  // reset to BSExtraData vtable
    } catch (...) {
        throw;
    }
    return (void**)BSExtraData_vftable;
}

// sub_140187820  name: ExtraAliasInstanceArray::RemoveAlias  // src: LE_MAP (?RemoveAlias@ExtraAliasInstanceArray@@QAEXPBVBGSRefAlias@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140187820: lock-guarded removal of the entry whose +8 key matches a2 from the array at a1+0x10 (count at +0x20); frees it.
__int64 ExtraAliasInstanceArray::RemoveAlias(BGSRefAlias* key /* src: GUESS (medium) */) {
    SKD_FN(140187820);
    ExtraAliasInstanceArray* const arr = this;  // src: GUESS (medium)
    unsigned prevTag = tls_memContext;  // src: GUESS (medium)
    tls_memContext = MC_GAME_EXTRADATA;
    char* lock = (char*)&this->lock;  // src: GUESS (high)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned count = arr->aliases.size;  // src: GUESS (medium)
    if (count) {
        char** elems = (char**)arr->aliases.data;  // src: GUESS (medium)
        Struct_140187820_entry* entry;  // src: GUESS (medium)
        for (;;) {
            entry = (Struct_140187820_entry*)elems[idx];
            if (entry->alias == (__int64)key)
                break;
            idx++;
            if (idx >= count)
                goto done;
        }
        if (count == 1) {
            if (elems)
                arr->aliases.size = 0;
        } else {
            // shift the remaining entries down over the removed slot
            BSTArrayBase_MoveItems(&this->aliases.size, (char*)elems, idx, idx + 1, count - idx - 1, 8);
            --arr->aliases.size;
        }
        operator_delete_sized(entry, 0x18);
    }
done:
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    tls_memContext = prevTag;
    return 0;
}

// sub_140187920  name: ExtraAliasInstanceArray::ForEachAlias  // src: FO4_PDB (ExtraAliasInstanceArray::ForEachAlias, tufill sim 0.75)
// under lock(+0x28): iterate pointer array (+0x10,count +0x20); stop when visitor vfunc[1] != 1
void ExtraAliasInstanceArray::ForEachAlias(long long* arkFunctor /* name src: FO4_PDB */) {
    SKD_FN(140187920);
    LockB lk((char*)&this->lock);  // lock at +0x28 // src: GUESS (medium)
    unsigned count = this->aliases.size;  // src: GUESS (high)
    if (count != 0) {
        long long* it = (long long*)this->aliases.data;  // src: GUESS (medium)
        long long* end = it + count;  // src: GUESS (medium)
        while (it != end) {
            if (*it != 0 && ((Struct_140187920_it*)(*it))->alias != 0) {
                if (((int (*)(void*, long long))(*(const TESObjectREFRDef__IAliasFunctor_vtbl**)arkFunctor)->operator__)(arkFunctor, ((Struct_140187920_it*)(*it))->alias) != 1) break;
            }
            it++;
        }
    }
}

// sub_1401879d0  name: ExtraAliasInstanceArray::FindCurrentPackage  // src: FO4_PDB (order: between 140187920 and 1401880b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 270, here 214)
// sub_1401879d0: lock a1+0x28, scan a1's 2-level pointer table for an entry matching a2 via sub_14049d800, unlock, return match or null.
long long ExtraAliasInstanceArray::FindCurrentPackage(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1401879d0);
    TESPackage* match = 0;  // src: GUESS (medium) (returned match, null if none) [retyped match -> TESPackage: GUESS (confidence: low), read off the code]
    char* lock = (char*)&this->lock;  // src: GUESS (high) (address of this->lock, passed to BSReadWriteLock calls)
    BSReadWriteLock_LockForRead(lock);
    LockGuard g(lock);  // releases the lock on every return path
    unsigned index = 0;  // src: GUESS (medium) (loop index over this->aliases)
    Struct_1401879d0_alias* alias;  // src: GUESS (medium) (BGSRefAliasInstanceData entry)
    Struct_1401879d0_list* list;  // src: GUESS (medium) (sub-object at alias+0x10 holding a pointer table)
    unsigned slot;  // src: GUESS (medium) (loop index over list's table)
    TESPackage* pkg;  // src: GUESS (medium) (candidate passed to sub_14049d800)
    if (this->aliases.size) {
        while (1) {
            alias = (Struct_1401879d0_alias*)((char**)this->aliases.data)[(long long)index];
            if (alias) {
                list = alias->list;
                if (list) {
                    slot = 0;
                    if (list->packageCount) {
                        while (1) {
                            pkg = (TESPackage*)((char**)list->packages)[(long long)slot];
                            if (pkg) {
                                if (pkg->QualifyAsCurrentPackage(actor)) {
                                    match = pkg;
                                    goto LABEL_11;
                                }
                            }
                            ++slot;
                            list = alias->list;
                            if (slot >= (unsigned int)list->packageCount)
                                goto LABEL_8;
                        }
                    }
                }
            }
        LABEL_8:
            if (++index >= this->aliases.size)
                goto LABEL_11;
        }
    }
LABEL_11:
    return (long long)match;  // src: GUESS (low)
}

// sub_140187ab0  name: ExtraAliasInstanceArray::FindSpectatorOverrideInteruptPackage  // src: FO4_PDB (?FindSpectatorOverrideInteruptPackage@ExtraAliasInstanceArray@@QEAAPEAVTESPackage@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140187ab0 -- first-match scan over the owner's form list (array at +0x10, count at +0x20): for every
// non-null entry, resolve the entry's form id (entry+8) through the global form hash map (buckets
// DAT_14209a4f0, size DAT_14209a4d4, chain sentinel DAT_14209a4e0; node = {key, value, next}), and hand the
// found record's field +0x8 to sub_1403c85f0(ctx, arg, field). Returns the first non-zero result (or 0).
// The list lock at +0x28 is held for the duration. (Sibling slot of the same family: only the field offset differs.)
long long ExtraAliasInstanceArray::FindSpectatorOverrideInteruptPackage(Actor* target /* src: GUESS (medium) (the actor the entries are checked against) */) {
    SKD_FN(140187ab0);
    long long result = 0;  // src: GUESS (medium) (first non-zero result, returned to caller)
    ScopedLock guard((char*)&this->lock);  // src: GUESS (medium) (RAII holder for the list lock)
    TESNPC* ctx = (TESNPC*)Actor_GetActorBase(target);  // src: GUESS (medium) (lookup context built from target)
    unsigned idx = 0;  // src: GUESS (high) (loop index over the entry array)
    if (this->aliases.size == 0)
        return result;
    do {
        Opaque_140187ab0_entry* entry = (Opaque_140187ab0_entry*)(*(char***)&this->aliases.data)[idx];  // src: GUESS (medium) (current form list entry)
        if (entry != 0) {
            long long key = ((Struct_140187ab0_entry*)entry)->alias;  // src: GUESS (medium) (form id of the entry)
            unsigned bucketHash;  // src: GUESS (medium) (hash of the form id, used as bucket index)
            BSCRC32_CRC_8Bytes(&bucketHash, key);
            FNode* node;  // src: GUESS (medium) (current node in the bucket chain)
            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                (node = &((FNode*)g_BGSRefAlias_KillSDM_ptr_2)[(unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & bucketHash)], node->next != 0)) {
                do {
                    if (node->key == key) {
                        if (node->value != 0) {
                            result = ((Struct_140187ab0_entry*)entry)->alias;
                            Opaque_140187ab0_record* record = 0;  // src: GUESS (medium) (record found for the resolved id)
                            BSCRC32_CRC_8Bytes(&bucketHash, result);
                            FNode* probe;  // src: GUESS (medium) (node walked during the second lookup)
                            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                                (probe = &((FNode*)g_BGSRefAlias_KillSDM_ptr_2)[(unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & bucketHash)], probe->next != 0)) {
                                do {
                                    if (probe->key == result) {
                                        record = (Opaque_140187ab0_record*)probe->value;
                                        break;
                                    }
                                    probe = probe->next;
                                } while (probe != (FNode*)PTR_DAT_14209a4e0);
                            }
                            result = (long long)ctx->ComputePackage(target, (BGSListForm*)(((Struct_140187ab0_value*)record)->packageList));
                            if (result != 0)
                                return result;
                        }
                        break;
                    }
                    node = node->next;
                } while (node != (FNode*)PTR_DAT_14209a4e0);
            }
        }
        idx++;
    } while (idx < this->aliases.size);
    return result;
}

// sub_140187c30  name: ExtraAliasInstanceArray::FindCorpseOverrideInteruptPackage  // src: LE_MAP (?FindCorpseOverrideInteruptPackage@ExtraAliasInstanceArray@@QAEPAVTESPackage@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140187c30 -- first-match scan over the owner's form list (array at +0x10, count at +0x20): for every
// non-null entry, resolve the entry's form id (entry+8) through the global form hash map (buckets
// DAT_14209a4f0, size DAT_14209a4d4, chain sentinel DAT_14209a4e0; node = {key, value, next}), and hand the
// found record's field +0x10 to sub_1403c85f0(ctx, arg, field). Returns the first non-zero result (or 0).
// The list lock at +0x28 is held for the duration. (Sibling slot of the same family: only the field offset differs.)
long long ExtraAliasInstanceArray::FindCorpseOverrideInteruptPackage(Actor* arg /* src: GUESS (high) */) {
    SKD_FN(140187c30);
    s64 result = 0;  // src: GUESS (medium) first non-zero check result
    ScopedLock_140187c30 guard((char*)&this->lock);
    TESNPC* ctx = (TESNPC*)Actor_GetActorBase(arg);  // src: GUESS (medium) lookup context
    unsigned i = 0;  // src: GUESS (high) loop index over list
    if (FLD<unsigned>(this, 0x20) == 0)
        return result;
    do {
        Opaque_140187c30_entry* entry = (Opaque_140187c30_entry*)FLD<char**>(this, 0x10)[i];  // src: GUESS (medium) list entry
        if (entry != 0) {
            s64 key = FLD<long long>(entry, 8);  // src: GUESS (medium) form id
            unsigned h;  // src: GUESS (low) hash of key
            BSCRC32_CRC_8Bytes(&h, key);
            FNode* n;  // src: GUESS (medium) bucket chain cursor
            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                (n = (FNode*)(g_BGSRefAlias_KillSDM_ptr_2 + (unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & h) * 0x18), n->next != 0)) {
                do {
                    if (n->key == key) {
                        if (n->value != 0) {
                            result = FLD<long long>(entry, 8);
                            Opaque_140187c30_rec* rec = 0;  // src: GUESS (medium) found record
                            BSCRC32_CRC_8Bytes(&h, result);
                            FNode* m;  // src: GUESS (medium) second-lookup chain cursor
                            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                                (m = (FNode*)(g_BGSRefAlias_KillSDM_ptr_2 + (unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & h) * 0x18), m->next != 0)) {
                                do {
                                    if (m->key == result) {
                                        rec = (Opaque_140187c30_rec*)m->value;
                                        break;
                                    }
                                    m = m->next;
                                } while (m != (FNode*)PTR_DAT_14209a4e0);
                            }
                            result = (long long)ctx->ComputePackage(arg, (BGSListForm*)(FLD<void*>(rec, 0x10)));
                            if (result != 0)
                                return result;
                        }
                        break;
                    }
                    n = n->next;
                } while (n != (FNode*)PTR_DAT_14209a4e0);
            }
        }
        i++;
    } while (i < FLD<unsigned>(this, 0x20));
    return result;
}

// sub_140187f30  name: ExtraAliasInstanceArray::FindEnterCombatOverrideInteruptPackage  // src: LE_MAP (?FindEnterCombatOverrideInteruptPackage@ExtraAliasInstanceArray@@QAEPAVTESPackage@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140187f30 -- first-match scan over the owner's form list (array at +0x10, count at +0x20): for every
// non-null entry, resolve the entry's form id (entry+8) through the global form hash map (buckets
// DAT_14209a4f0, size DAT_14209a4d4, chain sentinel DAT_14209a4e0; node = {key, value, next}), and hand the
// found record's field +0x20 to sub_1403c85f0(ctx, arg, field). Returns the first non-zero result (or 0).
// The list lock at +0x28 is held for the duration. (Sibling slot of the same family: only the field offset differs.)
long long ExtraAliasInstanceArray::FindEnterCombatOverrideInteruptPackage(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140187f30);
    long long result = 0;  // src: GUESS (medium)
    ScopedLock guard((char*)&this->lock);  // src: GUESS (medium)
    TESNPC* lookupCtx = (TESNPC*)Actor_GetActorBase(actor);  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (this->aliases.size == 0)
        return result;
    do {
        Opaque_140187f30_entry* entry = (Opaque_140187f30_entry*)(*(char***)&this->aliases.data)[idx];  // src: GUESS (medium)
        if (entry != 0) {
            long long key = ((Struct_140187f30_entry*)entry)->alias;  // src: GUESS (medium)
            unsigned bucketHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&bucketHash, key);
            FNode* node;  // src: GUESS (medium)
            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                (node = &((FNode*)g_BGSRefAlias_KillSDM_ptr_2)[(unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & bucketHash)], node->next != 0)) {
                do {
                    if (node->key == key) {
                        if (node->value != 0) {
                            result = ((Struct_140187f30_entry*)entry)->alias;
                            Opaque_140187f30_record* record = 0;  // src: GUESS (medium)
                            BSCRC32_CRC_8Bytes(&bucketHash, result);
                            FNode* recNode;  // src: GUESS (medium)
                            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                                (recNode = &((FNode*)g_BGSRefAlias_KillSDM_ptr_2)[(unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & bucketHash)], recNode->next != 0)) {
                                do {
                                    if (recNode->key == result) {
                                        record = (Opaque_140187f30_record*)recNode->value;
                                        break;
                                    }
                                    recNode = recNode->next;
                                } while (recNode != (FNode*)PTR_DAT_14209a4e0);
                            }
                            result = (long long)lookupCtx->ComputePackage(actor, (BGSListForm*)(((Struct_140187ab0_value*)record)->unk20));
                            if (result != 0)
                                return result;
                        }
                        break;
                    }
                    node = node->next;
                } while (node != (FNode*)PTR_DAT_14209a4e0);
            }
        }
        idx++;
    } while (idx < this->aliases.size);
    return result;
}

// sub_1401884a0  name: ExtraAliasInstanceArray::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@ExtraAliasInstanceArray@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lock self's rw-lock, walk the alias entries (swapping in replacement when given), release old refs, unlock via guard.
int ExtraAliasInstanceArray::FinishLoadGame(TESObjectREFR* replacement /* src: GUESS (low) */) {
    SKD_FN(1401884a0);
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)&this->lock);
    LockGuard_1401884a0 guard((char*)&this->lock);  // src: GUESS (low)
    char result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (this->aliases.size) {
        do {
            Struct_1401884a0_entry* entry = (Struct_1401884a0_entry*)this->aliases.items[index];  // src: GUESS (medium)
            char handleBuf[8];  // src: GUESS (low)
            unsigned* handle = TESQuest_GetAliasedRef((char*)entry->quest, (unsigned*)handleBuf, entry->alias->unk18);  // src: GUESS (low)
            char* refOut = 0;  // src: GUESS (low)
            result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refOut);
            Struct_1401884a0_ref* ref = (Struct_1401884a0_ref*)refOut;  // src: GUESS (medium)
            if (replacement && refOut != (char*)replacement) {
                char replBuf[8];  // src: GUESS (low)
                unsigned* newHandle = replacement->GetHandle((unsigned*)replBuf);  // src: GUESS (low)
                BGSRefAlias_RemoveFromRef((long long)entry->alias, (int*)newHandle);
                --index;
            }
            if (ref) {
                long rc = _InterlockedExchangeAdd((volatile long*)&ref->handleRefCount, -1) - 1;
                if ((rc & 0x3FF) == 0)
                    ((NiRefObject*)&ref->handleRefObject)->DeleteThis();
            }
            ++index;
        } while (index < this->aliases.size);
    }
    return result;
}

// sub_1401885a0  name: ExtraAliasInstanceArray::SaveGame  // src: FO4_PDB (order: between 1401880b0 and 140188780; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 234, here 217)
// Lock self->lock, write the alias count, then emit each alias entry into buf, then release the lock.
void ExtraAliasInstanceArray::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1401885a0);
    char* lockAddr = (char*)&this->lock;  // this+0x28 (src: GUESS (low))
    BSReadWriteLock_LockForRead(lockAddr);  // src: GUESS (low)
    LockGuard_1401885a0 g = {lockAddr};  // src: GUESS (low)
    char** entries = (char**)&this->aliases;  // *entries is the BSTArray data pointer  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    if (entries)
        count = this->aliases.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        u64 offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (high)
        do {
            Struct_1401885a0_entry* entry = (Struct_1401885a0_entry*)*(char**)(*entries + offset);  // src: GUESS (low)
            buf->WriteTag3(entry->quest);
            Struct_1401885a0_owner* owner = entry->alias;  // src: GUESS (low)
            unsigned value;  // src: GUESS (low)
            if (owner)
                value = owner->aliasID;
            else
                value = 0xFFFFFFFFu;
            unsigned id = value;  // src: GUESS (low)
            buf->SaveDataEndian(&id, 4);
            offset += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140188680  name: ExtraAliasInstanceArray::HasKeyWord  // src: FO4_PDB (order: between 1401880b0 and 140188780; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 175, here 249)
// Lock-guarded lookup over an entry array: hash each key, probe a table, and call a virtual predicate on the first hit.
bool ExtraAliasInstanceArray::HasKeyWord(BGSKeyword* context /* src: GUESS (low) */) {
    SKD_FN(140188680);
    LockGuard_140188680 g(reinterpret_cast<unsigned*>(&this->lock));
    bool found = false;  // src: GUESS (medium)
    unsigned count = this->aliases.size;  // src: GUESS (medium)
    char** cursor;  // src: GUESS (medium)
    char** end;  // src: GUESS (medium)
    char* key;  // src: GUESS (medium)
    Struct_140188680_bucket* bucket;  // src: GUESS (medium)
    BGSKeywordForm* predicate;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned long long bucketIdx;  // src: GUESS (medium)
    if (count) {
        cursor = (char**)this->aliases.data;
        end = cursor + count;
        for (; cursor != end; cursor++) {
            if (*cursor) {
                key = ((Struct_140188680_cursor*)(*cursor))->alias;
                if (key) {
                    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
                    if (!g_BGSRefAlias_ptr_4) goto L9;
                    // bucket table of 0x18-byte entries; chains end at the DAT_14209a480 sentinel
                    bucketIdx = (unsigned long long)(g_BGSRefAlias_int_5 - 1) & hash;
                    bucket = &((Struct_140188680_bucket*)g_BGSRefAlias_ptr_4)[bucketIdx];
                    if (!bucket->next) goto L9;
                    while ((char*)bucket->alias != key) {
                        bucket = (Struct_140188680_bucket*)bucket->next;
                        if ((char*)bucket == (char*)g_BGSRefAlias_pScatterEntry_6) goto L9;
                    }
                    predicate = (BGSKeywordForm*)bucket->predicate;
                    if (predicate) {
                        found = predicate->HasKeyword(context);
                        if (found) break;
                    } else {
                    L9:
                        found = false;
                    }
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140188810  name: ExtraAliasInstanceArray::HasNonStartsEnabledAlias  // src: FO4_PDB (ExtraAliasInstanceArray::HasNonStartsEnabledAlias, obj order: same position between paired neighbours, sim 0.65)
bool ExtraAliasInstanceArray::HasNonStartsEnabledAlias() {
    SKD_FN(140188810);
    bool found = false;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(&this->lock);
    LockGuard_140188810 guard;  // src: GUESS (high)
    guard.p = &this->lock;
    unsigned count = this->aliases.size;  // src: GUESS (high)
    if (count) {
        char** cur = (char**)this->aliases.data;  // src: GUESS (high)
        char** end = cur + count;  // src: GUESS (high)
        if (cur != end) {
            found = false;
            for (;;) {
                if (*cur) {
                    Struct_1401879d0_alias* chain = (Struct_1401879d0_alias*)((Struct_140188810_cur*)(*cur))->alias;  // src: GUESS (low)
                    if (chain) {
                        char* head = (char*)chain->list;  // src: GUESS (low)
                        if (head) {
                            if (((unsigned char)(((Struct_1401879d0_list*)head)->unkDC) & 0x10) == 0) {
                                found = true;
                                break;
                            }
                        }
                    }
                }
                cur++;
                if (cur == end) break;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1401888b0  name: ExtraAliasInstanceArray::IsEssential  // src: FO4_PDB (ExtraAliasInstanceArray::IsEssential, obj order: same position between paired neighbours, sim 0.70)
// sub_1401888b0: lock a1+0x28, scan array at a1+0x10 for an entry whose ->+8 flags have bit 0x40, unlock, return found.
bool ExtraAliasInstanceArray::IsEssential() {
    SKD_FN(1401888b0);
    LockGuard_1401888b0 guard(&this->lock);  // src: GUESS (medium) RAII read lock on this->lock
    bool found = false;  // src: GUESS (medium) result flag
    unsigned count = this->aliases.size;  // src: GUESS (medium) element count
    if (count) {
        void** cur = (void**)this->aliases.data;  // src: GUESS (medium) iterator over aliases
        void** last = cur + count;  // src: GUESS (medium) end iterator
        // stop at the first alias instance carrying flag 0x40
        for (; cur != last; ++cur) {
            if (*cur) {
                Struct_1401888b0_entry* entry = (Struct_1401888b0_entry*)((Struct_1401888b0_cur*)(*cur))->alias;  // src: GUESS (low) alias instance at +8
                if (entry) {
                    found = (entry->flags & 0x40) != 0;
                    if (found)
                        break;
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140188940  name: ExtraAliasInstanceArray::IsProtected  // src: FO4_PDB (ExtraAliasInstanceArray::IsProtected, obj order: same position between paired neighbours, sim 0.70)
// Locks a1+0x28, scans the a1+0x10 pointer array for an entry whose type-info flag 0x400 is set, then releases the lock.
bool ExtraAliasInstanceArray::IsProtected() {
    SKD_FN(140188940);
    unsigned* lk = (unsigned*)&this->lock;  // src: GUESS (medium) (BSReadWriteLock at +0x28)
    BSReadWriteLock_LockForRead(lk);
    LockRel g{(void*)lk};  // src: GUESS (medium) (RAII unlock guard)
    bool found = false;  // src: GUESS (medium) (result of flag scan)
    unsigned long long cnt = this->aliases.size;  // src: GUESS (medium) (alias count)
    if (cnt) {
        char** it = (char**)this->aliases.data;  // src: GUESS (medium) (iterator over alias pointers)
        char** end = it + cnt;  // src: GUESS (medium) (one past last alias)
        for (; it != end; ++it) {
            if (*it) {
                Struct_1401888b0_entry* typeInfo = (Struct_1401888b0_entry*)((Struct_140188940_it*)(*it))->alias;  // src: GUESS (low) (type-info pointer of alias instance)
                if (typeInfo) {
                    found = (typeInfo->flags & 0x400) != 0;
                    if (found)
                        break;
                }
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1401889d0  name: ExtraAliasInstanceArray::GetAliasID  // src: FO4_PDB (ExtraAliasInstanceArray::GetAliasID, obj order: same position between paired neighbours, sim 0.66)
// Lock-guarded search over the entry array at a1+0x10 (count at +0x20) for key a2; returns record field +0x18 or -1.
unsigned int ExtraAliasInstanceArray::GetAliasID(TESQuest* key /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1401889d0);
    LockGuard_1401889d0 guard(((char*)&this->lock));  // lock lives at +0x28, held for the whole search (src: GUESS (low))
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int count = this->aliases.size;  // src: GUESS (high)
    if (count) {
        void*** it = (void***)this->aliases.data;  // entry array base (src: GUESS (low))
        void*** end = it + count;  // src: GUESS (low)
        for (; it != end; ++it) {
            Struct_1401889d0_entry* entry = (Struct_1401889d0_entry*)*it;  // src: GUESS (medium)
            if (entry) {
                if (entry->quest == key) {
                    result = *(unsigned int*)((char*)entry->alias + 0x18);
                    if (result != 0xFFFFFFFF)
                        break;
                }
            }
        }
    }
    return result;
}

// sub_140187db0  name: ExtraAliasInstanceArray::FindGuardWarnOverrideInteruptPackage  // src: LE_MAP (?FindGuardWarnOverrideInteruptPackage@ExtraAliasInstanceArray@@QAEPAVTESPackage@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140187db0 -- first-match scan over the owner's form list (array at +0x10, count at +0x20): for every
// non-null entry, resolve the entry's form id (entry+8) through the global form hash map (buckets
// DAT_14209a4f0, size DAT_14209a4d4, chain sentinel DAT_14209a4e0; node = {key, value, next}), and hand the
// found record's field +0x18 to sub_1403c85f0(ctx, arg, field). Returns the first non-zero result (or 0).
// The list lock at +0x28 is held for the duration. (Sibling slot of the same family: only the field offset differs.)
long long ExtraAliasInstanceArray::FindGuardWarnOverrideInteruptPackage(Actor* arg) {
    SKD_FN(140187db0);
    ExtraAliasInstanceArray* self = this;
    long long result = 0;
    ScopedLock guard((char*)&self->lock);
    TESNPC* ctx = (TESNPC*)Actor_GetActorBase(arg);
    unsigned i = 0;
    if (FLD<unsigned>(self, 0x20) == 0)
        return result;
    do {
        Opaque_140187db0_entry* entry = (Opaque_140187db0_entry*)FLD<char**>(self, 0x10)[i];
        if (entry != 0) {
            long long key = FLD<long long>(entry, 8);
            unsigned h;
            ((void (*)(unsigned* out, long long key))BSCRC32_CRC_8Bytes)(&h, key);
            FNode* n;
            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                (n = (FNode*)(g_BGSRefAlias_KillSDM_ptr_2 + (unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & h) * 0x18), n->next != 0)) {
                do {
                    if (n->key == key) {
                        if (n->value != 0) {
                            result = FLD<long long>(entry, 8);
                            Opaque_140187db0_rec* rec = 0;
                            ((void (*)(unsigned* out, long long key))BSCRC32_CRC_8Bytes)(&h, result);
                            FNode* m;
                            if (g_BGSRefAlias_KillSDM_ptr_2 != 0 &&
                                (m = (FNode*)(g_BGSRefAlias_KillSDM_ptr_2 + (unsigned long long)(g_BGSRefAlias_KillSDM_int - 1u & h) * 0x18), m->next != 0)) {
                                do {
                                    if (m->key == result) {
                                        rec = (Opaque_140187db0_rec*)m->value;
                                        break;
                                    }
                                    m = m->next;
                                } while (m != (FNode*)PTR_DAT_14209a4e0);
                            }
                            result = (long long)ctx->ComputePackage(arg, (BGSListForm*)(FLD<void*>(rec, 0x18)));
                            if (result != 0)
                                return result;
                        }
                        break;
                    }
                    n = n->next;
                } while (n != (FNode*)PTR_DAT_14209a4e0);
            }
        }
        i++;
    } while (i < FLD<unsigned>(self, 0x20));
    return result;
}

// sub_1401880b0  name: ExtraAliasInstanceArray::PrinttoDebugtxtPackageList  // src: FO4_PDB (order: between 140187920 and 140188780; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 300, here 271)
// sub_1401880b0: lock quest at a1+0x28, print quest/alias/package list via a2 vtable +0x30, unlock.
long long ExtraAliasInstanceArray::PrinttoDebugtxtPackageList(long long* printer /* src: GUESS (medium) */) {
    SKD_FN(1401880b0);
    Struct_1401880b0_self* self /* src: GUESS (low) */ = (Struct_1401880b0_self*)this;
    LockGuard_1401880b0 lock((char*)((Struct_1401880b0_self_2*)self)->lock);  // src: GUESS (high) lock at +0x28 per comment
    Struct_1401880b0_result* result = 0;  // src: GUESS (medium) returned package pointer
    for (unsigned questIdx = 0; questIdx < self->aliasCount; questIdx++) {  // src: GUESS (high) loop over count at +0x20
        Struct_1401880b0_entry* entry = (Struct_1401880b0_entry*)((void***)self->aliases)[questIdx];  // src: GUESS (medium) entry in array at +0x10
        char* aliasName = entry->alias->unk08;  // src: GUESS (medium) alias name string
        char* printerVtbl = (char*)*printer;  // src: GUESS (medium) printer vtable
        char* quest = (char*)entry->quest;  // src: GUESS (medium) quest object
        long long questName = (*(long long (**)(void*))(*(char**)quest + 0x190))(quest);  // src: GUESS (medium) quest name via virtual 0x190
        (*(void (**)(long long*, int, int, const char*, ...))(printerVtbl + 0x30))(printer, 0, 1, "Quest: %s(Alias: %s) Package List ", questName, aliasName);
        result = (Struct_1401880b0_result*)entry->packageArray;
        if (result) {
            for (unsigned pkgIdx = 0; pkgIdx < result->packageCount; pkgIdx++) {  // src: GUESS (high) loop over package count at +0x10
                void* package = ((void**)result->packages)[pkgIdx];  // src: GUESS (medium) package entry
                if (package) {
                    char* pkgPrinterVtbl = (char*)*printer;  // src: GUESS (medium) printer vtable
                    long long packageName = (*(long long (**)(void*))(*(char**)package + 0x190))(package);  // src: GUESS (medium) package name via virtual 0x190
                    (*(void (**)(long long*, int, int, const char*, ...))(pkgPrinterVtbl + 0x30))(printer, 0, 1, "Pack %s", packageName);
                    result = (Struct_1401880b0_result*)entry->packageArray;
                }
            }
        }
    }
    return (long long)result;
}

// sub_140188c40  name: ExtraAliasInstanceArray::PrioritySortFunc  // src: FO4_PDB (?PrioritySortFunc@ExtraAliasInstanceArray@@CAHAEBUBGSRefAliasInstanceData@@0@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.2 above the next one)
// sub_140188c40: three-way compare of the byte at +0xDE of two objects reached through double pointers
// (a1 -> *a1 -> obj); returns 1 if b > a, -1 if b < a, 0 if equal.
// static
int ExtraAliasInstanceArray::PrioritySortFunc(char*** lhs /* src: GUESS (medium) */, char*** rhs /* src: GUESS (medium) */) {
    SKD_FN(140188c40);
    unsigned char lhsByte = ((Struct_140188c40_lhs*)(**lhs))->priority;  // src: GUESS (medium)
    unsigned char rhsByte = ((Struct_140188c40_rhs*)(**rhs))->priority;  // src: GUESS (medium)
    if (rhsByte > lhsByte)
        return 1;
    return -(rhsByte < lhsByte);
}
