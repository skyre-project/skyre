// BarrierPhantomCallbackShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarrierPhantomCallbackShape.h
#include "types/_enums.h"
#include "types/Projectile.h"
#include "types/BarrierPhantomCallbackShape.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407de9e0_ret_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407de9e0_ret_el {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1407de9e0_ret_el) == 0x8, "Struct_1407de9e0_ret_el layout");
}

namespace {
// Struct_1407de9e0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407de9e0_owner {
    unsigned char _pad_0[0x1E8];
    char* unk1E8;  // 1E8
    unsigned char _pad_1F0[0x8];
    unsigned int unk1F8;  // 1F8
    unsigned char _pad_1FC[0x4];
};
static_assert(sizeof(Struct_1407de9e0_owner) == 0x200, "Struct_1407de9e0_owner layout");
}

namespace {
// Struct_1407de820_spawned: a record only this function uses, as far as it is known; src: SHAPE (used as Projectile::ImpactData by the code it comes from or goes to, field names from there)
struct Struct_1407de820_spawned {
    unsigned char _pad_0[0xC];
    unsigned char normal[0x28];          // 0C  src: SHAPE (embedded object: address only)
    int collisionLayer;                          // 34
};
static_assert(sizeof(Struct_1407de820_spawned) == 0x38, "Struct_1407de820_spawned layout");
}
typedef uint32_t u32;
struct IAllocatorFunctor;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* collidable);  // 140404740
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" u32 sub_1407f7180(void* a1);
namespace {
struct Entry {
    unsigned int id;
    unsigned int count;
};

struct Array {
    Entry* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct AllocFunctor {
    void** vftable;
    void* allocator;
    __forceinline AllocFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~AllocFunctor() { vftable = vtbl_1417e1408; }
};
}
extern "C" long long BarrierProjectile_OnLeaveBarrier(void* self, unsigned idx);  // 1407dfa20
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_1407de820  name: BarrierPhantomCallbackShape::phantomEnterEvent  // src: LE_MAP (?phantomEnterEvent@BarrierPhantomCallbackShape@@UAEXPBVhkpCollidable@@0ABUhkpCollisionInput@@@Z, matched by vtable slot 0xb of BarrierPhantomCallbackShape)
// sub_1407de820: finds or appends actor sound entry in array at +0x1E8, spawns sound via vfunc +0x5E8, and increments count
void BarrierPhantomCallbackShape::phantomEnterEvent(char* collidable /* src: GUESS (medium) */, char* targetCollidable /* src: GUESS (medium) */) {
    SKD_FN(1407de820);
    (void)((void*)this);
    Projectile* projectile = (Projectile*)TESHavokUtilities_FindCollidableRef(collidable);  // src: GUESS (medium)
    if (!projectile || projectile->formType != FormType::kProjectileBarrier)
        return;

    TESObjectREFR* target = TESHavokUtilities_FindCollidableRef(targetCollidable);  // src: GUESS (medium)
    unsigned int id;  // src: GUESS (medium)
    if (!target || (target->_refCount & 0x3FF) != 0) {
        unsigned int handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, target);
        id = handle;
    } else {
        id = BSUntypedPointerHandle_16_10_hNull;
    }

    Array* entries = (Array*)((char*)projectile + 0x1E8);  // src: GUESS (medium)
    unsigned int index = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int entryCount = entries->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    if (entryCount) {
        do {
            if (index != 0xFFFFFFFF)
                break;
            if (entries->data[i].id == id)
                index = i;
            ++i;
        } while (i < entryCount);
    }

    if (index >= entries->size) {
        {
            AllocFunctor func(entries);
            index = BSTArrayBase_AddUninitialized(&entries->size, (IAllocatorFunctor*)&func, entries->cap, 8);
        }
        if (index != 0xFFFFFFFF) {
            Entry* entry = &entries->data[index];  // src: GUESS (medium)
            entry->id = id;
            entry->count = 0;
        }

        float negVelocity[3];  // src: GUESS (medium)
        negVelocity[0] = -projectile->velocity.x;
        negVelocity[1] = -projectile->velocity.y;
        negVelocity[2] = -projectile->velocity.z;

        typedef char* (*VFunc5E8)(char*, char*, char*, float*, char*, unsigned int, bool);
        VFunc5E8 spawnSound = *(VFunc5E8*)(*(char**)projectile + 0x5E8);  // src: GUESS (low)
        Struct_1407de820_spawned* spawned = (Struct_1407de820_spawned*)spawnSound((char*)projectile, (char*)target, (char*)&target->data.location, negVelocity, targetCollidable, 0xFFFFFFFF, false);  // src: GUESS (low)
        if (spawned) {
            u32 resultKey = sub_1407f7180(spawned);  // src: GUESS (low)
            bool hitFlag;  // src: GUESS (low)
            projectile->HandleSpellCollision(target, spawned, &spawned->normal, spawned->collisionLayer, resultKey, &hitFlag);
        }
    }

    entries->data[index].count++;
}

// sub_1407de9e0  name: BarrierPhantomCallbackShape::phantomLeaveEvent  // src: LE_MAP (?phantomLeaveEvent@BarrierPhantomCallbackShape@@UAEXPBVhkpCollidable@@0@Z, matched by vtable slot 0xc of BarrierPhantomCallbackShape)
// sub_1407de9e0: look up a 32-bit key in the table at this+0x1e8 (count at +0x1f8); on a hit, decrement its refcount and call sub_1407dfa20 when it reaches zero.
long long BarrierPhantomCallbackShape::phantomLeaveEvent(void* collidable /* src: GUESS (medium) (passed to FindCollidableRef) */, void* keyRef /* src: GUESS (medium) (second ref whose key is looked up) */) {
    SKD_FN(1407de9e0);
    long long ret;  // src: GUESS (medium) (return value / looked-up key)
    TESObjectREFR* owner;  // src: GUESS (medium) (ref with the table at +0x1e8)
    TESObjectREFR* keyObj;  // src: GUESS (medium) (ref resolved from keyRef)
    unsigned count;  // src: GUESS (high) (table count at +0x1f8)
    unsigned idx;  // src: GUESS (medium) (loop index)
    unsigned found;  // src: GUESS (medium) (matching slot, or ~0 if none)
    unsigned lookupKey;  // src: GUESS (medium) (out value of sub_14017e640)
    ret = (long long)TESHavokUtilities_FindCollidableRef((char*)collidable);  // src: GUESS (low)
    owner = (TESObjectREFR*)ret;
    if (ret && owner->formType == 0x45) {
        keyObj = TESHavokUtilities_FindCollidableRef((char*)keyRef);
        if (!keyObj || (keyObj->_refCount & 0x3ff) != 0) {
            CreateRefHandle(&lookupKey, keyObj);
            ret = lookupKey;
        } else {
            ret = BSUntypedPointerHandle_16_10_hNull;
        }
        count = ((Struct_1407de9e0_owner*)owner)->unk1F8;
        idx = 0;
        for (found = 0xFFFFFFFF; idx < count; idx++) {
            if (found != 0xFFFFFFFF) break;
            if (*(unsigned*)(((Struct_1407de9e0_owner*)owner)->unk1E8 + 8 * (long long)idx) == (unsigned)ret) found = idx;
        }
        if (found < count) {
            ret = (long long)((Struct_1407de9e0_owner*)owner)->unk1E8;
            if (--((Struct_1407de9e0_ret_el*)ret)[(long long)found].unk04 == 0)
                return BarrierProjectile_OnLeaveBarrier(owner, found);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1407dfb80  name: BarrierPhantomCallbackShape::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// hkBaseObject scalar deleting dtor: set vptr, free/release via TLS manager when flag bit 0 set.
BarrierPhantomCallbackShape* BarrierPhantomCallbackShape::DeletingDtor(unsigned int flags) {
    SKD_FN(1407dfb80);
    try {
        (*(void**)(this)) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;
        if (flags & 4) {
            crt_global_delete(this, 0x20);
            return this;
        }
        // 0xFFFF in the size field means "use the default 0x20"
        unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (low)
        unsigned int allocBytes = (sizeField == 0xFFFF) ? 0x20u : (unsigned int)sizeField;  // src: GUESS (low)
        char* manager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)manager + 0x10))(manager, this, allocBytes);
        return this;
    } catch (...) {
        throw;
    }
}
