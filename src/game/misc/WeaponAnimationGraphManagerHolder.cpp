// WeaponAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponAnimationGraphManagerHolder.h
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/MemoryManager.h"
#include "types/WeaponAnimationGraphManagerHolder.h"
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140556c70_prevObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556c70_prevObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140556c70_prevObj) == 0x10, "Struct_140556c70_prevObj layout");
}

// Opaque_140556b50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140556b50_arg;

namespace {
// Struct_140556c70_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556c70_out {
    void* graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140556c70_out) == 0x8, "Struct_140556c70_out layout");
}

extern "C" void IAnimationGraphManagerHolder_ctor(void*);  // 1405535e0
extern "C" char vtbl_1418eb728[];
extern "C" char DAT_1418eb728[];
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void** a);  // 140553600
extern "C" char IAnimationGraphManagerHolder_CreateAnimationGraphManager_53620(void*, void*);  // 140553620
struct Obj {
    virtual void v0();
};
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(char* a, char* b, char* c);  // 140bc0e60
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140556bc0_oldMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556bc0_oldMgr {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140556bc0_oldMgr) == 0x10, "Struct_140556bc0_oldMgr layout");
}

// sub_140556ad0  name: WeaponAnimationGraphManagerHolder::WeaponAnimationGraphManagerHolder  // src: LE_MAP (??0WeaponAnimationGraphManagerHolder@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140556ad0 -- WeaponAnimationGraphManagerHolder ctor: base ctor, zero fields, set vtable.
WeaponAnimationGraphManagerHolder* WeaponAnimationGraphManagerHolder::Construct() {
    SKD_FN(140556ad0);
    // base ctor first, then zero the fields and install this class's vtable
    IAnimationGraphManagerHolder_ctor(this);  // src: GUESS (low)
    this->_refCount = 0;
    *(void**)this = vtbl_1418eb728;
    this->animationGraphManager = nullptr;
    return this;  // src: GUESS (low)
}

// sub_140556b00  name: WeaponAnimationGraphManagerHolder::~WeaponAnimationGraphManagerHolder  // src: FO4_PDB (order: between 140556920 and 140556b50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 66)
void WeaponAnimationGraphManagerHolder::Destruct() {
    SKD_FN(140556b00);
    (*(void**)this) = WeaponAnimationGraphManagerHolder_vftable;
    BSAnimationGraphManager* animGraphMgr = this->animationGraphManager;  // src: GUESS (medium)
    if (animGraphMgr && _InterlockedExchangeAdd((volatile long*)&animGraphMgr->_refCount, -1) == 1)
        animGraphMgr->__vecDelDtor(1);
    IAnimationGraphManagerHolder_dtor_53600((void**)this);
}

// sub_140556b50  name: WeaponAnimationGraphManagerHolder::CreateWeaponManager  // src: FO4_PDB (WeaponAnimationGraphManagerHolder::CreateWeaponManager, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.854), agrees with candidate rank 1)
// sub_140556b50 -- if (x && check(this,x)) { this->vfunc_0x98(arg); return true; } return false;
bool WeaponAnimationGraphManagerHolder::CreateWeaponManager(void* candidate /* src: GUESS (medium) */, Opaque_140556b50_arg* arg /* src: GUESS (low) */) {
    SKD_FN(140556b50);
    if (candidate != 0) {
        if (IAnimationGraphManagerHolder_CreateAnimationGraphManager_53620(this, candidate)) {
            this->SetManagerAsDependent((char*)arg);
            return true;
        }
    }
    return false;
}

// sub_140556c20  name: WeaponAnimationGraphManagerHolder::SetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x3: bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override)
bool WeaponAnimationGraphManagerHolder::SetAnimationGraphManagerImpl(void* arspAnimGraphMgr /* name src: FO4_PDB */) {
    SKD_FN(140556c20);
    BSAnimationGraphManager** src = (BSAnimationGraphManager**)arspAnimGraphMgr;
    BSAnimationGraphManager* newMgr = *src;  // src: GUESS (medium)
    BSAnimationGraphManager* oldMgr = this->animationGraphManager;  // src: GUESS (medium)
    if (newMgr != oldMgr) {
        if (newMgr)
            _InterlockedIncrement((volatile long*)&newMgr->_refCount);
        this->animationGraphManager = newMgr;
        if (oldMgr && _InterlockedExchangeAdd((volatile long*)&oldMgr->_refCount, -1) == 1)
            oldMgr->__vecDelDtor(1);
    }
    return 1;
}

// sub_140556c70  name: WeaponAnimationGraphManagerHolder::ConstructAnimationGraph  // src: COMMONLIB (vtable slot 0x5: bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override)
bool WeaponAnimationGraphManagerHolder::ConstructAnimationGraph(void* out__p /* src: GUESS (high) */) {
    SKD_FN(140556c70);
    Struct_140556c70_out* out = (Struct_140556c70_out*)out__p;
    BShkbAnimationGraph* newObj;  // src: GUESS (medium)
    Struct_140556c70_prevObj* prevObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newObj = (BShkbAnimationGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x250, 0x10, true);
    if (newObj)
        newObj = newObj->Construct(0, 0);
    prevObj = (Struct_140556c70_prevObj*)out->graph;
    if (newObj != out->graph) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        out->graph = newObj;
        // Drop the reference held by the previous object; release it when the count hits zero.
        if (prevObj && _InterlockedExchangeAdd((volatile long*)&prevObj->refCount, -1) == 1)
            ((PolymorphicObject*)prevObj)->DeletingDtor(1);
    }
    return out->graph != 0;
}

// sub_140556d20  name: WeaponAnimationGraphManagerHolder::SetManagerAsDependent  // src: LE_MAP (?SetManagerAsDependent@WeaponAnimationGraphManagerHolder@@EAEXAAVIAnimationGraphManagerHolder@@@Z, matched by vtable slot 0x13 of WeaponAnimationGraphManagerHolder)
long long WeaponAnimationGraphManagerHolder::SetManagerAsDependent(char* source /* src: GUESS (low) */) {
    SKD_FN(140556d20);
    Ref ownedA;  // src: GUESS (medium) (first object fetched via source vtable)
    Ref ownedB;  // src: GUESS (medium) (second object fetched via this vtable)
    ownedA.p = 0;
    ownedB.p = 0;
    long long status = (char)((IAnimationGraphManagerHolder*)source)->GetAnimationGraphManagerImpl(&ownedA.p);  // src: GUESS (low) (status of first fetch)
    if ((char)status) {
        // Cast keeps the char-width return as in the original code.
        status = (char)this->GetAnimationGraphManagerImpl(&ownedB.p);
        if ((char)status) {
            BSAnimationGraphManager_AddDependentManager_c0e60(ownedA.p, (char*)&ownedB.p, (char*)1);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1405572c0  name: WeaponAnimationGraphManagerHolder::~WeaponAnimationGraphManagerHolder  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
WeaponAnimationGraphManagerHolder* WeaponAnimationGraphManagerHolder::DeletingDtor(unsigned int flags) {
    SKD_FN(1405572c0);
    ((void**)this)[0] = WeaponAnimationGraphManagerHolder_vftable;
    BSAnimationGraphManager* animationGraphManager = this->animationGraphManager;
    if (animationGraphManager && _InterlockedExchangeAdd((volatile long*)(&animationGraphManager->_refCount), -1) == 1)
        ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)(animationGraphManager))->__vecDelDtor)(animationGraphManager, 1);
    IAnimationGraphManagerHolder_dtor_53600((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140556bc0  name: WeaponAnimationGraphManagerHolder::GetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x2: bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override)
bool WeaponAnimationGraphManagerHolder::GetAnimationGraphManagerImpl_140556bc0(BSAnimationGraphManager** a_out /* src: COMMONLIB (vtable slot 0x2 parameter a_out) */) {
    SKD_FN(140556bc0);
    BSAnimationGraphManager* curMgr = this->animationGraphManager;  // src: GUESS (high) holder's current manager
    BSAnimationGraphManager* oldMgr = *a_out;  // src: GUESS (high) slot's previous manager
    if ((char*)curMgr != (char*)oldMgr) {
        if (curMgr)
            _InterlockedIncrement((volatile long*)&curMgr->_refCount);
        *a_out = curMgr;
        if (oldMgr && _InterlockedExchangeAdd((volatile long*)&*(int*)&oldMgr->_refCount, -1) == 1)
            ((PolymorphicObject*)oldMgr)->DeletingDtor(1);
    }
    return *a_out != nullptr;
}
