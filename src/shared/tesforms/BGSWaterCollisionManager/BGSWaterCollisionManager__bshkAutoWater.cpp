// BGSWaterCollisionManager__bshkAutoWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager__bshkAutoWater.h
#include "types/hkMemoryAllocator.h"
#include "types/BGSWaterCollisionManager__bshkAutoWater.h"
#include <stdint.h>
#include <new>
#include "types/hkpAabbPhantom.h"
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140527480_x_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140527480_x_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140527480_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140527480_self {
    char* owner;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x118];        // 08
};
}

namespace {
// Struct_1405272e0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405272e0_cur {
    unsigned char _pad_0[0x28];
    char* next;  // 28  src: GUESS (low) (field of BGSWaterCollisionManager__BGSWaterUpdateI)
};
static_assert(sizeof(Struct_1405272e0_cur) == 0x30, "Struct_1405272e0_cur layout");
}

// Opaque_140527480_arrRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140527480_arrRef;

// Opaque_140527480_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140527480_item;

namespace {
// Struct_1405273b0_collidable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405273b0_collidable {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405273b0_collidable) == 0x20, "Struct_1405273b0_collidable layout");
}

namespace {
// Struct_140527480_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527480_entry {
    int capacityBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char shapeArray[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140527480_entry) == 0x20, "Struct_140527480_entry layout");
}

namespace {
// Struct_140527480_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527480_owner {
    unsigned char _pad_0[0x430];
    void* world;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527480_owner) == 0x438, "Struct_140527480_owner layout");
}

namespace {
// Struct_140527480_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527480_r {
    unsigned char isAccepted;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140527480_r) == 0x8, "Struct_140527480_r layout");
}
extern "C" void* hkpAabbPhantom_ctor_4e380(hkpAabbPhantom* self, const float* aabb, int v);  // 140b4e380
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void ReleaseRefObjArray(char* a);  // 1405278b0
extern "C" char vtbl_141827600[];
extern "C" char vtbl_1418e4698[];
extern "C" char vtbl_1418e4718[];
extern "C" char* DAT_143203ff8;
namespace {
struct InnerMember {
    char pad[0x18];
    __forceinline InnerMember() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
    __forceinline ~InnerMember() {
        ReleaseRefObjArray((char*)this);
    }
};
}
extern "C" void hkpAabbPhantom_addOverlappingCollidable(void*, __int64);  // 140b4eba0
extern "C" __int64 BGSWaterCollisionManager_BGSWaterUpdateI_Add(void*, __int64);  // 1405257f0
extern "C" void hkpAabbPhantom_removeOverlappingCollidable(hkpAabbPhantom*, long long);  // 140b4ec60
extern "C" long long BGSWaterCollisionManager_BGSWaterUpdateI_Remove(long long, long long);  // 140525b10
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void BGSWaterCollisionManager_ProcessWaterCollisions(BGSWaterCollisionManager__BGSWaterUpdateI* self, float deltaTime);  // 140525280
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* hdr);  // 140ce0ca0
namespace {
struct ScrapArr {
    void* alloc;  // +0
    char* data;  // +8
    unsigned cap;  // +0x10
    unsigned pad14;
    unsigned hdr[2];  // +0x18 size part: retail head [rsp+0x48], size [rsp+0x60] (one BSScrapArray)
};
static_assert(offsetof(ScrapArr, hdr) == 0x18, "scrap array size part");
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_dtor(char* self);  // 140524ee0
extern "C" __int64 hkpAabbPhantom_dtor_4e440(hkpAabbPhantom* self);  // 140b4e440
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" unsigned long DAT_14325a844;
struct BGSWaterCollisionManager__bshkAutoWater;
struct Opaque_140527a68_a1;
extern "C" BGSWaterCollisionManager__bshkAutoWater* BGSWaterCollisionManager_bshkAutoWater_delete(void* self, unsigned int flags);

// sub_1405272e0  name: bshkAutoWater::bshkAutoWater  // src: GUESS (confidence: high) (Constructs self and embedded BGSWaterUpdateI at +0x130, sets vtables, links the global update list)
// Constructs BGSWaterCollisionManager::bshkAutoWater and registers its BGSWaterUpdateI subobject.
BGSWaterCollisionManager__bshkAutoWater* BGSWaterCollisionManager__bshkAutoWater::bshkAutoWater(const float* aabb /* src: GUESS (medium) */) {
    SKD_FN(1405272e0);
    hkpAabbPhantom_ctor_4e380(this, aabb, 0x2000B);
    // Embedded BGSWaterUpdateI subobject at this+0x130.
    BGSWaterCollisionManager__BGSWaterUpdateI* updateI = &static_cast<BGSWaterCollisionManager__BGSWaterUpdateI&>(*this);  // src: GUESS (high)
    *(void**)updateI = vtbl_141827600;
    updateI->updateFlags = 0;
    InnerMember* member = (InnerMember*)&updateI->collisionEntries;  // src: GUESS (medium)
    new (member) InnerMember();
    updateI->next = 0;
    updateI->waterType = 0;
    updateI->currentActions = 0;
    // Global intrusive list of update subobjects; check whether updateI is already linked.
    char* head = BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (medium)
    Struct_1405272e0_cur* cur = (Struct_1405272e0_cur*)head;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (head) {
        while (!found) {
            if ((char*)cur == (char*)updateI)
                found = true;
            else
                cur = (Struct_1405272e0_cur*)cur->next;
            if (!cur) {
                if (found)
                    goto done;
                break;
            }
        }
    }
    // Not yet linked: push to the front of the global list.
    *(char**)&updateI->next = head;
    BGSWaterCollisionManager_BGSWaterUpdateI_pHead = (char*)updateI;
done:
    *(void**)this = vtbl_1418e4698;
    *(void**)updateI = vtbl_1418e4718;
    return this;
}

// sub_1405273b0  name: BGSWaterCollisionManager::bshkAutoWater::addOverlappingCollidable  // src: LE_MAP (?addOverlappingCollidable@bshkAutoWater@BGSWaterCollisionManager@@UAEXPAVhkpCollidable@@@Z, matched by vtable slot 0x8 of BGSWaterCollisionManager::bshkAutoWater)
// sub_1405273b0: calls sub_140b4eba0(this, a2), then tail-calls sub_1405257f0(this+0x130, a2).
void BGSWaterCollisionManager__bshkAutoWater::addOverlappingCollidable(void* collidable__p /* src: GUESS (medium) */) {
    SKD_FN(1405273b0);
    Struct_1405273b0_collidable* collidable = (Struct_1405273b0_collidable*)collidable__p;
    hkpAabbPhantom_addOverlappingCollidable(this, (__int64)collidable);
    return (void)(BGSWaterCollisionManager_BGSWaterUpdateI_Add(&(*(void**)&static_cast<BGSWaterCollisionManager__BGSWaterUpdateI&>(*this)), (__int64)collidable));
}

// sub_1405273f0  name: BGSWaterCollisionManager::bshkAutoWater::removeOverlappingCollidable  // src: LE_MAP (?removeOverlappingCollidable@bshkAutoWater@BGSWaterCollisionManager@@UAEXPAVhkpCollidable@@@Z, matched by vtable slot 0xa of BGSWaterCollisionManager::bshkAutoWater)
// sub_1405273f0: calls sub_140b4ec60, then tail-jumps sub_140525b10(a1 + 0x130, a2).
void BGSWaterCollisionManager__bshkAutoWater::removeOverlappingCollidable(void* collidable__p /* src: GUESS (high) */) {
    SKD_FN(1405273f0);
    Struct_1405273b0_collidable* collidable = (Struct_1405273b0_collidable*)collidable__p;
    // The phantom is the first base at offset 0, so the cast is the same pointer.
    hkpAabbPhantom_removeOverlappingCollidable(this, (long long)collidable);
    // Tail call: the manager sub-object at +0x130 handles the list removal.
    return (void)(BGSWaterCollisionManager_BGSWaterUpdateI_Remove((long long)&(*(void**)&static_cast<BGSWaterCollisionManager__BGSWaterUpdateI&>(*this)), (long long)collidable));
}

// sub_140527480  name: BGSWaterCollisionManager::RefreshCollisionItems  // src: GUESS (confidence: medium) (gathers records from entry array into scrap array, then calls primary vfuncs per item and sub_140525)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140527480: BGSWaterCollisionManager sub-object refresh (this = primary+0x130). Collects the first qword of
// every 16-byte record of each entry in the array at [this+0x10] (count [this+0x20]; records at inline +8 when the
// entry's first dword is negative, else at the heap pointer stored at +8; record count at entry+0x18) into a scrap
// array; if non-empty, brackets the work with sub_14104fce0/sub_14104fd00 on [[this-0x120]+0x430] and, for each
// collected item, calls primary->vfunc[9](primary, &arrRef, item) and, when the returned byte is zero,
// primary->vfunc[10](primary, item). Finally sub_140525280(this, f) and frees the scrap array.
// The retail type-filter branch (a flag byte in the stack object that is always 0 on this path) is dead and omitted.
void BGSWaterCollisionManager__bshkAutoWater::RefreshCollisionItems(float f /* src: GUESS (low) */) {
    SKD_FN(140527480);
    BGSWaterCollisionManager__BGSWaterUpdateI* self = (BGSWaterCollisionManager__BGSWaterUpdateI*)(void*)this;
    unsigned n = self->collisionEntries.size;  // src: GUESS (medium)
    ScrapArr arr;  // src: GUESS (medium)
    arr.alloc = 0;
    arr.data = 0;
    arr.cap = 0;
    Opaque_140527480_arrRef* arrRef = (Opaque_140527480_arrRef*)&arr;  // src: GUESS (medium)
    unsigned(&hdr)[2] = arr.hdr;  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)hdr);
    Functor reserveFunctor;  // src: GUESS (medium)
    reserveFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    reserveFunctor.arr = &arr;
    BSTArrayBase_InitialReserve(hdr, &reserveFunctor, n, 8);
    reserveFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    for (unsigned long long off = 0, c = n; c; off += 8, --c) {  // src: GUESS (medium)
        Struct_140527480_entry* entry = (Struct_140527480_entry*)*(char**)(*(char**)&self->collisionEntries + off);  // src: GUESS (medium)
        unsigned cnt = entry->count;  // src: GUESS (medium)
        if (!cnt)
            continue;
        char* p = (char*)&entry->shapeArray;  // src: GUESS (medium)
        if (entry->capacityBits >= 0)
            p = *(char**)p;
        char* end = (char*)&((Struct_140527480_x_el*)p)[(unsigned long long)cnt];  // src: GUESS (medium)
        for (; p != end; p += 0x10) {
            Functor addFunctor;  // src: GUESS (medium)
            addFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            addFunctor.arr = &arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&hdr[0], &addFunctor, arr.cap, 8);  // src: GUESS (medium)
            addFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                ((void**)arr.data)[(unsigned long long)idx] = *(void**)p;
        }
    }
    unsigned cnt = hdr[0];  // src: GUESS (medium)
    if (cnt) {
        Struct_140527480_owner* owner = (Struct_140527480_owner*)((Struct_140527480_self*)self)[-1].owner;  // src: GUESS (medium)
        if (owner) {
            char* lk = (char*)owner->world;  // src: GUESS (medium)
            if (lk)
                bhkWorld_LockForWrite(lk);
        }
        char* prim = (char*)self - 0x130;  // src: GUESS (high)
        for (unsigned long long off = 0; cnt; off += 8, --cnt) {
            Opaque_140527480_item* item = (Opaque_140527480_item*)*(void**)(arr.data + off);  // src: GUESS (medium)
            Struct_140527480_r* r = (Struct_140527480_r*)((unsigned char* (*)(char*, void**, void*))(*(const BGSWaterCollisionManager__bshkAutoWater_vtbl**)prim)->isOverlappingCollidableAdded)(prim, (void**)&arrRef, item);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            if (r->isAccepted == 0)
                ((void (*)(char*, void*))(*(const BGSWaterCollisionManager__bshkAutoWater_vtbl**)prim)->removeOverlappingCollidable)(prim, item);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (owner) {
            char* lk = (char*)owner->world;  // src: GUESS (medium)
            if (lk)
                bhkWorld_UnlockForWrite(lk);
        }
    }
    BGSWaterCollisionManager_ProcessWaterCollisions(self, f);
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        hdr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(hdr);
}

// sub_140527ac0  name: BGSWaterCollisionManager::bshkAutoWater::`scalar deleting destructor'  // src: LE_MAP (??_GbshkAutoWater@BGSWaterCollisionManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSWaterCollisionManager::bshkAutoWater)
// sub_140527ac0: flag-driven dispatch on a1 (release a1 subobject, then unlink/forward a1 or a1+0x170 to TLS-owned manager vcall +0x10)
BGSWaterCollisionManager__bshkAutoWater* BGSWaterCollisionManager__bshkAutoWater::Destruct_140527ac0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140527ac0);
    try {
        // release the subobject at +0x130
        BGSWaterCollisionManager_BGSWaterUpdateI_dtor((char*)&static_cast<BGSWaterCollisionManager__BGSWaterUpdateI&>(*this));
        // hkpAabbPhantom-layout base teardown
        hkpAabbPhantom_dtor_4e440(this);
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x170);
            return this;
        }
        // 0xFFFF means "no fixed size": fall back to 0x170
        uint16_t memSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int size;  // src: GUESS (medium)
        if (memSize == 0xFFFF)
            size = 0x170;
        else
            size = memSize;
        hkMemoryAllocator* obj = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        obj->blockFree(this, size);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140527a68  name: BGSWaterCollisionManager::bshkAutoWater::~bshkAutoWater`adjustor{304}'  // src: GUESS (confidence: medium) (slot 0 of BGSWaterCollisionManager::bshkAutoWater's vtable for its +0x130 subobject (RTTI); adjustor thunk: this-0x130 then jmp sub_140527ac0 = BGSWaterCollisionManager__bshkAutoWater::~BGSWaterCollisionManager__bshkAutoWater)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140527a68: adjuster thunk (-0x130) forwarding to sub_140527ac0
BGSWaterCollisionManager__bshkAutoWater* BGSWaterCollisionManager__bshkAutoWater::Destruct_140527a68(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140527a68);
    Opaque_140527a68_a1* subobject = (Opaque_140527a68_a1*)this;
    return BGSWaterCollisionManager_bshkAutoWater_delete((char*)subobject - 0x130, deleteFlags);
}
