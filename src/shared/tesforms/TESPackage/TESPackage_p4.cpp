// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/TESPackage.h"
#include "mem_tag_list_push_front.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_PackageDataLists: the fields this code uses; src: SHAPE (class not known)
struct Struct_PackageDataLists {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
}

namespace {
// Struct_14049a7e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049a7e0_this {
    unsigned char _pad_0[0xE4];
    unsigned char targetHandle[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14049a7e0_this) == 0xE8, "Struct_14049a7e0_this layout");
}
extern "C" {
void* MemoryManager_Allocate_0b9f0(unsigned long long);
void operator_delete_sized(void*, unsigned long long);
void* TESEatPackageData_ctor(void*);
void* TESEscortPackageData_ctor_a0940(void*);
void* TESAmbushPackageData_ctor(void*);
void* TESFollowPackageData_ctor_a0cf0(void*);
void* TESUseItemPackageData_ctor(void*);
void* TESUseWeaponPackageData_ctor(void*);
void* TESDialoguePackageData_ctor_9fff0(void*);
void* PackageLocation_ctor_a3370(void*);
void PackageLocation_Copy(void*, void*, int);
}
namespace {
struct List {
    void** vtbl;
    char pad[0x10];
};
template <int Tag>
struct GList : List {
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    __forceinline GList() { PackageLocation_ctor_a3370(this); }
};
template <int Tag>
struct MList : List {
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p) { mmFree(p); }
    __forceinline MList() { PackageLocation_ctor_a3370(this); }
};
template <int Size, void* (*Ctor)(void*)>
struct GData {
    char b[Size];
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    __forceinline GData() { Ctor(this); }
};
template <int Size, void* (*Ctor)(void*)>
struct MData {
    char b[Size];
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p) { mmFree(p); }
    __forceinline MData() { Ctor(this); }
};
__forceinline void clearList(List** slot) {
    if (*slot) ((PolymorphicObject*)(*slot))->DeletingDtor(1);
    *slot = nullptr;
}
}
#define DATA_CASE(DATA, LIST, OFF) \
    { \
        char* data = (char*)self->data; \
        if (!data) { \
            data = (char*)new DATA; \
            self->data = (TESPackageData*)data; \
        } \
        List** slot = (List**)(data + (OFF)); \
        if (!item) { \
            clearList(slot); \
            return; \
        } \
        list = *slot; \
        if (!list) { \
            list = new LIST; \
            *slot = list; \
        } \
    }
namespace {
// Struct_14049a7e0_blk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049a7e0_blk {
    unsigned char _pad_0[0x8];
    void* location;                        // 08  src: GUESS (medium)
    void* otherLocation;                        // 10  src: GUESS (low)
    void* dialogueLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049a7e0_blk) == 0x20, "Struct_14049a7e0_blk layout");
}
extern "C" {
long long TESObjectREFR_GetWorldSpace(void*);
long long sub_1406767c0(void*);
long long TESObjectREFR_GetPackageStartLocationWorld(void*);
void* TESObjectREFR_GetLinkedRef(void*, int);
unsigned int PackageLocation_GetLocType(void*);
void* PackageLocation_GetCell(void*);
void* AIProcess_GetSecondGenericLocation(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);
extern char* DAT_143230778;
}
namespace {

struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};

}

// sub_140497e90  name: TESPackage::SetPackageSecondLocation  // src: FO4_PDB (order: between 140497810 and 140498880; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 704, here 1073)
// sub_140497e90 -- per-type extra-data list update: lazily create the type-specific data
// block (+0x30) for the object's kind (+0x24), then either clear (null item: delete the
// block's list) or add `item` to its lazily created 0x18-byte list (sub_1404a37a0).
void TESPackage::SetPackageSecondLocation(PackageLocation* item /* src: GUESS (medium) */) {
    SKD_FN(140497e90);
    TESPackage* self /* src: GUESS (high) */ = this;
    char kind = self->packData.packType;  // src: GUESS (medium) object kind byte at +0x24
    List* list;  // src: GUESS (medium) per-kind list selected by DATA_CASE
    if (kind == 0xf || kind == 0x1c)
        DATA_CASE((MData<0x30, TESDialoguePackageData_ctor_9fff0>), MList<0>, offsetof(Struct_PackageDataLists, unk18))
    else if (kind == 3)
        DATA_CASE((GData<0x10, TESEatPackageData_ctor>), GList<3>, offsetof(Struct_PackageDataLists, unk08))
    else if (kind == 2)
        DATA_CASE((GData<0x18, TESEscortPackageData_ctor_a0940>), GList<2>, offsetof(Struct_PackageDataLists, unk08))
    else if (kind == 9)
        DATA_CASE((GData<0x10, TESAmbushPackageData_ctor>), GList<9>, offsetof(Struct_PackageDataLists, unk08))
    else if (kind == 1)
        DATA_CASE((GData<0x18, TESFollowPackageData_ctor_a0cf0>), GList<1>, offsetof(Struct_PackageDataLists, unk08))
    else if (kind == 8)
        DATA_CASE((GData<0x10, TESUseItemPackageData_ctor>), GList<8>, offsetof(Struct_PackageDataLists, unk08))
    else if (kind == 0x10)
        DATA_CASE((MData<0x38, TESUseWeaponPackageData_ctor>), GList<0x10>, offsetof(Struct_PackageDataLists, unk10))
    else
        return;
    PackageLocation_Copy(list, item, 0);
}

// sub_14049a7e0  name: TESPackage::GetSecondLocationWorld  // src: FO4_PDB (TESPackage::GetSecondLocationWorld, obj order: same position between paired neighbours, sim 0.61)
// sub_14049a7e0 - resolve the target object of a packed/typed reference record.
// The record's type byte (+0x24) selects which payload slot (+8/+0x10/+0x18)
// of its data block (+0x30) holds the descriptor; the descriptor's kind then
// picks how the result is fetched (direct getter, indirect handle lookup with a
// ref-counted temp, per-actor lookup, ...). Falls back to a generic lookup
// on the supplied actor when the record has no usable descriptor.
long long TESPackage::GetSecondLocationWorld(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(14049a7e0);
    long long out = 0;  // src: GUESS (medium) result value returned to caller
    Struct_14049a7e0_blk* blk = (Struct_14049a7e0_blk*)this->data;  // src: GUESS (medium) payload data block
    if (blk) {
        unsigned char packType = this->packData.packType;  // src: GUESS (high) record type byte
        PackageLocation* desc;  // src: GUESS (medium) descriptor selected by type
        if (packType == 0xF || packType == 0x1C)
            desc = (PackageLocation*)blk->dialogueLocation;
        else if (packType == 3)
            desc = (PackageLocation*)blk->location;
        else if (packType == 2)
            desc = (PackageLocation*)blk->location;
        else if (packType == 9)
            desc = (PackageLocation*)blk->location;
        else if (packType == 8)
            desc = (PackageLocation*)blk->location;
        else if (packType == 1)
            desc = (PackageLocation*)blk->location;
        else if (packType == 0x10)
            desc = (PackageLocation*)blk->otherLocation;
        else
            goto fallback;

        if (desc && PackageLocation_GetLocType(desc) != 2) {
            switch (PackageLocation_GetLocType(desc)) {
            case 0:
                if (!desc->GetLocReference())
                    return out;
                return TESObjectREFR_GetWorldSpace(desc->GetLocReference());
            case 1: {
                if (!PackageLocation_GetCell(desc))
                    return out;
                TESObjectCELL* cell = (TESObjectCELL*)PackageLocation_GetCell(desc);  // src: GUESS (medium) cell from descriptor
                if (*(unsigned char*)&cell->cellFlags & 1)
                    return out;
                return (long long)cell->worldSpace;
            }
            case 3:
                if (!actor)
                    return out;
                return sub_1406767c0(actor);
            case 4:
            case 5: {
                AIProcess* process;  // src: GUESS (medium) actor's current process
                if (actor && (process = actor->currentProcess) != 0 && (char*)process->GetPackageThatIsRunning() == (char*)this) {
                    union {
                        char tmp;
                        int tmp_room;
                    };  // sub_1406ea9c0 stores a 4-byte handle through rdx
                    Ref ref;  // src: GUESS (medium) ref-counted temp for handle lookup
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetSecondGenericLocation(actor->currentProcess, &tmp), &ref);
                    Actor* target = (Actor*)ref.p;  // src: GUESS (medium) resolved target
                    if (!target)
                        target = actor;
                    return (long long)target->GetWorldSpace();
                }
                if (((char*)actor) != g_pPlayer || this->packData.packType != 0x1C)
                    return out;
                Ref ref;  // src: GUESS (medium) ref-counted temp for handle lookup
                BSPointerHandleManagerInterface_GetSmartPointer(((Struct_14049a7e0_this*)this)->targetHandle, &ref);
                if (ref.p)
                    out = TESObjectREFR_GetWorldSpace(ref.p);
                return out;
            }
            case 6:
                if (!actor || !TESObjectREFR_GetLinkedRef(actor, 0))
                    return out;
                return TESObjectREFR_GetWorldSpace(TESObjectREFR_GetLinkedRef(actor, 0));
            default:
                return out;
            }
        }
    }
fallback:
    if (actor)
        return TESObjectREFR_GetPackageStartLocationWorld(actor);
    return out;
}
