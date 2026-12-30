// BGSWaterCollisionManager__bhkAutoWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager__bhkAutoWater.h
#include "types/hkMemoryAllocator.h"
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include "types/bhkWorldObject.h"
#include "types/BGSWaterCollisionManager__bhkAutoWater.h"
#include <windows.h>
#include <stdint.h>
#include "types/bhkAabbPhantom.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1405263a0_listNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405263a0_listNode {
    unsigned char _pad_0[0x28];
    char* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405263a0_listNode) == 0x30, "Struct_1405263a0_listNode layout");
}

namespace {
// Struct_1405263a0_bhkObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405263a0_bhkObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocatedSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x126];
    unsigned char waterUpdate[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405263a0_bhkObj) == 0x138, "Struct_1405263a0_bhkObj layout");
}
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];
extern "C" char vtbl_1418e44c8[];
extern "C" char vtbl_141827600[];
extern "C" char vtbl_1418e4698[];
extern "C" char vtbl_1418e4718[];
extern "C" int DAT_143337898;
extern "C" int DAT_1433378b0;
extern "C" unsigned int DAT_14325a844;
extern "C" char* DAT_143203ff8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* hkpAabbPhantom_ctor_4e380(char* self, const float* aabb, int v);  // 140b4e380
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140526540_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526540_a2 {
    unsigned char _pad_0[0x30];
    float aabb;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140526540_a2) == 0x34, "Struct_140526540_a2 layout");
}
namespace {
struct RefObj;
}
// 140ce0cb0
namespace {

struct RefObj {
    char pad[0x170];
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Sub140 {
    char pad[0x10];
    __forceinline Sub140() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub140() {}
};

struct Sub150 {
    char pad[0x8];
    __forceinline Sub150() { BSTArrayBase_ctor(this); }
    __forceinline ~Sub150() {}
};

struct Base1 {
    char pad[0x130];
    __forceinline Base1(const float* aabb) {
        hkpAabbPhantom_ctor_4e380((char*)this, aabb, 0x2000B);
    }
    __forceinline ~Base1() {}
};

struct Base2 {
    void* vftable;
    uint32_t unk08;
    uint32_t pad0C;
    Sub140 s140;
    Sub150 s150;
    Base2* next;
    uint64_t unk30;
    uint64_t unk38;

    __forceinline Base2()
        : vftable(vtbl_141827600),
          unk08(0),
          s140(),
          s150(),
          next(nullptr),
          unk30(0),
          unk38(0) {
        Base2* head = (Base2*)(*(void**)&BGSWaterCollisionManager_BGSWaterUpdateI_pHead);
        Base2* cur = head;
        bool found = false;
        if (head) {
            do {
                if (found)
                    goto done;
                if (cur == this)
                    found = true;
                else
                    cur = cur->next;
            } while (cur);
            if (found)
                goto done;
        }
        this->next = head;
        (*(void**)&BGSWaterCollisionManager_BGSWaterUpdateI_pHead) = this;
    done:;
    }
    __forceinline ~Base2() {}
};

struct AutoWater : Base1, Base2 {
    static __forceinline void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = tls[11];
        void* p = ((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);  // class: GUESS (confidence: medium) (read, not recorded)
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline AutoWater(const float* aabb) : Base1(aabb), Base2() {
        *(void**)this = vtbl_1418e4698;
        this->Base2::vftable = vtbl_1418e4718;
    }
};

}

// sub_1405263a0  name: bhkAutoWater::bhkAutoWater  // src: GUESS (confidence: medium) (base init then vtable writes on self; allocates and links embedded BGSWaterUpdate record; the class )
// sub_1405263a0: constructs a bhkAutoWater in place (this = a1, template/source = a2), allocates and links its
// BGSWaterUpdateI record (embedded at +0x130 of a 0x170 bhk object, linked into the global list DAT_143203ff8),
// then runs two virtual init hooks (+0x128 with the new object, +0x188 with a2). Alloc tag 0x34 for the scope.
BGSWaterCollisionManager__bhkAutoWater* BGSWaterCollisionManager__bhkAutoWater::bhkAutoWater(char* source /* src: GUESS (medium) */) {
    SKD_FN(1405263a0);
    this->Construct();
    *(void**)this = vtbl_1418272c0;
    ++bhkPhantom_iCount;
    *(void**)this = vtbl_141827460;
    ++bhkAabbPhantom_iCount;
    this->phantomFlags = 0;
    *(void**)this = vtbl_1418e44c8;

    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x34;

    hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
    // Allocate the 0x170-byte bhk object from the tagged heap
    Struct_1405263a0_bhkObj* bhkObj = (Struct_1405263a0_bhkObj*)allocator->blockAlloc(0x170);  // src: GUESS (medium)
    bhkObj->allocatedSize = 0x170;
    hkpAabbPhantom_ctor_4e380((char*)bhkObj, (const float*)(source + 0x30), 0x2000b);

    BGSWaterCollisionManager__BGSWaterUpdateI* waterUpdate = (BGSWaterCollisionManager__BGSWaterUpdateI*)&bhkObj->waterUpdate;  // src: GUESS (high)
    *(void**)waterUpdate = vtbl_141827600;
    waterUpdate->updateFlags = 0;
    BSTArrayHeapAllocator_ctor(&waterUpdate->collisionEntries);
    BSTArrayBase_ctor(&waterUpdate->collisionEntries.size);
    *(void**)&waterUpdate->next = 0;
    waterUpdate->waterType = 0;
    waterUpdate->currentActions = 0;

    char* listHead = BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (high)
    Struct_1405263a0_listNode* listNode = (Struct_1405263a0_listNode*)listHead;  // src: GUESS (medium)
    bool alreadyLinked = false;  // src: GUESS (medium)
    // Walk the global list to see whether waterUpdate is already linked
    if (listHead) {
        while (!alreadyLinked) {
            if ((char*)listNode == (char*)waterUpdate)
                alreadyLinked = true;
            else
                listNode = (Struct_1405263a0_listNode*)listNode->next;
            if (!listNode) break;
        }
    }
    if (!alreadyLinked) {
        *(char**)&waterUpdate->next = listHead;
        BGSWaterCollisionManager_BGSWaterUpdateI_pHead = (char*)waterUpdate;
    }

    bhkObj->vtbl = vtbl_1418e4698;
    *(void**)waterUpdate = vtbl_1418e4718;
    this->SetReferencedObject((hkReferencedObject*)bhkObj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)bhkObj);
    this->PostInit(source);
    core1_tlsAllocTag = savedTag;
    return this;
}

// sub_140527a80  name: BGSWaterCollisionManager::bhkAutoWater::~bhkAutoWater  // src: GUESS (confidence: high) (scalar deleting dtor: base dtor, then free when flag bit 0 set)
// Scalar deleting destructor thunk: base dtor, then optional free(this, 0x30) when flag bit 0 set; returns this.
BGSWaterCollisionManager__bhkAutoWater* BGSWaterCollisionManager__bhkAutoWater::Destruct_140527a80(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140527a80);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_140526540  name: BGSWaterCollisionManager::bhkAutoWater::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_140526540: allocates and constructs BGSWaterCollisionManager::bshkAutoWater, adds it to the world, and releases its reference
void* BGSWaterCollisionManager__bhkAutoWater::Init_140526540(void* water__p) {
    SKD_FN(140526540);
    Struct_140526540_a2* water /* src: GUESS (medium) */ = (Struct_140526540_a2*)water__p;
    TagScope scope(0x34);
    AutoWater* w = new AutoWater((const float*)&water->aabb);
    this->SetReferencedObject((hkReferencedObject*)w);
    hkReferencedObject_RemoveReference((hkReferencedObject*)w);
    return ((void* (*)(void*, char*))(*(BGSWaterCollisionManager__bhkAutoWater_vtbl**)(this))->PostInit)(this, (char*)water);
}
