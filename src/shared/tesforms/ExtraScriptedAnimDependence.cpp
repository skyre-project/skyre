// ExtraScriptedAnimDependence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraScriptedAnimDependence.h
#include "types/ExtraScriptedAnimDependence.h"
#include <new>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417ea7d8[];
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417ea7d8;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    P p;
    E() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct Elem {
    uint32_t key;
    uint32_t count;
};

struct Container {
    char pad0[0x10];
    Elem* data;
    uint32_t cap;
    uint32_t pad1c;
    uint32_t size;
};
}
namespace {
// Struct_14018cd60_acquired: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018cd60_acquired {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int handleRefCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018cd60_acquired) == 0x2C, "Struct_14018cd60_acquired layout");
}
namespace {
// Struct_14018cd60_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018cd60_data {
    unsigned char _pad_0[0x4];
    unsigned char dependentFlags[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14018cd60_data) == 0x8, "Struct_14018cd60_data layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef long long (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*Fn3)(char*, unsigned long long, unsigned);
namespace {
// Struct_14018ce80_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018ce80_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018ce80_unk38) == 0x18, "Struct_14018ce80_unk38 layout");
}
namespace {
// Struct_14018ce80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018ce80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018ce80_unk20) == 0x10, "Struct_14018ce80_unk20 layout");
}
namespace {
// Struct_14018ce80_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018ce80_resolved {
    unsigned char _pad_0[0x20];
    void* handleRefBase;                        // 20  src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ce80_resolved) == 0x40, "Struct_14018ce80_resolved layout");
}
namespace {
// Struct_14018ce80_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018ce80_item {
    unsigned char _pad_0[0x20];
    Struct_14018ce80_unk20* handleRefBase;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    Struct_14018ce80_unk38* animGraphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ce80_item) == 0x40, "Struct_14018ce80_item layout");
}
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(char* a, char* b);  // 140bc0fb0
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_14018cf90_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018cf90_owner {
    unsigned char _pad_0[0x38];
    char* animGraphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018cf90_owner) == 0x40, "Struct_14018cf90_owner layout");
}
namespace {
// Struct_14018cf90_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018cf90_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018cf90_unk38) == 0x18, "Struct_14018cf90_unk38 layout");
}
namespace {
// Struct_14018cf90_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018cf90_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018cf90_unk20) == 0x10, "Struct_14018cf90_unk20 layout");
}
namespace {
// Struct_14018cf90_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018cf90_handleList {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14018cf90_handleList) == 0x28, "Struct_14018cf90_handleList layout");
}
namespace {
// Struct_14018cf90_itemHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018cf90_itemHolder {
    unsigned char _pad_0[0x20];
    Struct_14018cf90_unk20* handleRefBase;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    Struct_14018cf90_unk38* animGraphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018cf90_itemHolder) == 0x40, "Struct_14018cf90_itemHolder layout");
}
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(void* a, void* b, void* c);  // 140bc0e60
// 140bc0e60
namespace {
struct Ref_14018cf90 {
    char* p;
    Ref_14018cf90() : p(0) {}
    ~Ref_14018cf90() {
        if (p) {
            // Drop our strong ref; the last release calls the object's vfunc 0 (destroy).
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_14017b4a0  name: ExtraScriptedAnimDependence::ExtraScriptedAnimDependence  // src: FO4_PDB (ExtraScriptedAnimDependence::ExtraScriptedAnimDependence, vtref sim 0.73)
// sub_14017b4a0: cloned from sub_14017b260 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14017b4a0 -- extra-data object constructor: base fields (next=0, vptr), then two embedded members built by
// sub_140ce0cb0 (+0x10) and sub_140ce0970 (+0x20). Returns `this`.
void* ExtraScriptedAnimDependence::Construct() {
    SKD_FN(14017b4a0);
    return new ((void*)this) E;
}

// sub_14017db10  name: ExtraScriptedAnimDependence::~ExtraScriptedAnimDependence  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraScriptedAnimDependence())
ExtraScriptedAnimDependence* ExtraScriptedAnimDependence::Destruct_14017db10(char flags /* src: GUESS (medium) */) {
    SKD_FN(14017db10);
    try {
        // Slot at +0x10 holds a live pointer: release it and clear the field at +0x20.
        if (this->dependentManagers.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->dependentManagers);  // src: GUESS (low)
            this->dependentManagers.size = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&this->dependentManagers.size);
        }
        ((void (*)())BSTArrayHeapAllocator_dtor)();
        *(void**)this = BSExtraData_vftable;
        // Bit 0 of flags requests freeing this object (size 0x28).
        if (flags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14018d170  name: ExtraScriptedAnimDependence::RemoveScriptedDependentManager  // src: LE_MAP (?RemoveScriptedDependentManager@ExtraScriptedAnimDependence@@QAE_NAAV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018d170: Decrements refcount of matching entry in array and removes if 0; returns true if array is empty.
bool ExtraScriptedAnimDependence::RemoveScriptedDependentManager(const uint32_t* key /* src: GUESS (high) */) {
    SKD_FN(14018d170);
    ExtraScriptedAnimDependence* self = this;
    uint32_t n = self->dependentManagers.size;  // src: GUESS (medium) element count
    uint32_t i = 0;  // src: GUESS (medium) scan index
    uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium) index of matching entry, -1 if none
    if (n != 0) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (*key != ((Elem*)self->dependentManagers.data)[i].key)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            --((Elem*)self->dependentManagers.data)[idx].count;
            if (((Elem*)self->dependentManagers.data)[idx].count == 0) {
                uint32_t sz = self->dependentManagers.size;  // src: GUESS (medium) saved size before removal
                uint32_t moveCount = sz - idx - 1;  // src: GUESS (medium) entries after idx, capped at 1
                if (moveCount > 1)
                    moveCount = 1;
                BSTArrayBase_MoveItems(&self->dependentManagers.size, (char*)self->dependentManagers.data, idx, sz - moveCount, moveCount, 8);
                --self->dependentManagers.size;
            }
        }
    }
    return self->dependentManagers.size == 0;
}

// sub_14018cd60  name: ExtraScriptedAnimDependence::SaveGame  // src: LE_MAP (?SaveGame@ExtraScriptedAnimDependence@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Iterates a pointer table at a1+0x10, calls 0x14017ebe0/0x140639b00 per entry, releases the ref, and writes a 4-byte slot via 0x140639f00.
long long ExtraScriptedAnimDependence::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(14018cd60);
    unsigned count = this->dependentManagers.size;  // src: GUESS (medium) entry count at +0x20
    long long lastStatus = ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, &count, 4, 4, 0);  // src: GUESS (medium) status of the count write
    unsigned i = 0;  // src: GUESS (high) loop index
    for (i = 0; i < count; ++i) {
        unsigned long long off = (unsigned long long)i * 8;  // src: GUESS (high) 8-byte table stride
        unsigned formId = *(unsigned*)((char*)this->dependentManagers.data + off);  // src: GUESS (medium) table entry key
        char* ref = 0;  // src: GUESS (medium) out-param of lookup
        BSPointerHandleManagerInterface_GetSmartPointer(&formId, &ref);
        Struct_14018cd60_acquired* acquired = (Struct_14018cd60_acquired*)ref;  // src: GUESS (medium) looked-up object
        ((Fn3)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buffer, (unsigned long long)acquired, 0);
        if (acquired) {
            char* refCountOwner = (char*)&acquired->handleRefObject;  // src: GUESS (medium) embedded smart-ptr block
            // Release: decrement refcount at +0x28 and destroy when it reaches zero.
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&acquired->handleRefCount, -1) - 1) & 0x3FF) == 0)
                ((void (*)(char*))(*(const NiRefObject_vtbl**)refCountOwner)->DeleteThis)(refCountOwner);
        }
        lastStatus = ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, (char*)((Struct_14018cd60_data*)this->dependentManagers.data)->dependentFlags + off, 4, 4, 0);
    }
    return lastStatus;  // src: GUESS (low)
}

// sub_14018ce80  name: ExtraScriptedAnimDependence::Revert  // src: FO4_PDB (?Revert@ExtraScriptedAnimDependence@@QEAAXAEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void ExtraScriptedAnimDependence::Revert(TESObjectREFR* owner /* src: GUESS (low) */) {
    SKD_FN(14018ce80);
    Ref first;  // src: GUESS (low)
    Ref second;  // src: GUESS (low)
    if (static_cast<IAnimationGraphManagerHolder&>(*owner).GetAnimationGraphManagerImpl(&first.p)) {
        for (unsigned index = 0; index < this->dependentManagers.size; ++index) {  // src: GUESS (medium)
            Struct_14018ce80_resolved* resolved = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(((char**)this->dependentManagers.data) + index), (char**)&resolved);
            Struct_14018ce80_item* item = (Struct_14018ce80_item*)resolved;  // src: GUESS (medium)
            if (item) {
                if ((*(bool (**)(void*, char**))(item->animGraphHolder)->unk10)(&item->animGraphHolder, &second.p))
                    BSAnimationGraphManager_RemoveDependentManager_c0fb0(first.p, second.p);
            }
            if (item) {
                // drop one reference; release the object when the low bits of the count hit zero
                unsigned remaining = (unsigned)_InterlockedExchangeAdd(&item->refCount, -1) - 1;  // src: GUESS (medium)
                if ((remaining & 0x3ff) == 0)
                    ((NiRefObject*)&item->handleRefBase)->DeleteThis();
            }
        }
    }
}

// sub_14018cf90  name: ExtraScriptedAnimDependence::FinishLoadGame  // src: FO4_PDB (?FinishLoadGame@ExtraScriptedAnimDependence@@QEAAXAEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14018cf90: iterate a1's ref-counted entries, call vfuncs on each, release refs (returns last status byte).
char ExtraScriptedAnimDependence::FinishLoadGame(void* owner__p) {
    SKD_FN(14018cf90);
    Struct_14018cf90_owner* owner /* src: GUESS (low) */ = (Struct_14018cf90_owner*)owner__p;
    Ref_14018cf90 ownerRef;  // src: GUESS (medium)
    Ref_14018cf90 itemRef;  // src: GUESS (medium)
    char status = (*(bool (**)(char*, char**))(owner->animGraphHolder + 0x10))((char*)&owner->animGraphHolder, &ownerRef.p);  // src: GUESS (low)
    if (status) {
        for (unsigned i = 0; i < this->dependentManagers.size; ++i) {
            char* handleArray = (char*)this->dependentManagers.data;  // src: GUESS (medium)
            Struct_14018cf90_itemHolder* itemObj = 0;  // src: GUESS (medium)
            status = ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(handleArray + 8 * i, &itemObj);  // src: GUESS (low)
            Struct_14018cf90_itemHolder* itemHolder = itemObj;  // src: GUESS (low)
            if (itemObj) {
                status = (*(bool (**)(char*, char**))(itemObj->animGraphHolder)->unk10)((char*)&itemObj->animGraphHolder, &itemRef.p);
                if (status)
                    BSAnimationGraphManager_AddDependentManager_c0e60(ownerRef.p, &itemRef, (char*)1);
            }
            if (itemHolder) {
                // Release the entry's refcount; on last release, call its vfunc 1 (free).
                long old = _InterlockedExchangeAdd(&itemHolder->refCount, -1);
                if (((unsigned)(old - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&itemHolder->handleRefBase)->DeleteThis();
            }
        }
    }
    return status;  // src: GUESS (low)
}
