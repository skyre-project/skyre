// ExtraAnimGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAnimGraphManager.h
#include "polymorphic_object.h"
#include "types/BSAnimationGraphManager.h"
#include "types/ExtraAnimGraphManager.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_140180430_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140180430_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140180460_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140180460_oldObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140180460_oldObj) == 0x10, "Struct_140180460_oldObj layout");
}
extern "C" char vtbl_1417ed230[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
namespace {
// Struct_1401804c0_self: the part of an object this function uses; src: SHAPE (a view, used as ExtraAnimGraphManager by the code it comes from or goes to, field names from there)
struct Struct_1401804c0_self {
    unsigned char _pad_0[0x10];
    void* animGraphMgr;  // 10
};
static_assert(sizeof(Struct_1401804c0_self) == 0x18, "Struct_1401804c0_self layout");
}
namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}

// sub_140180430  name: ExtraAnimGraphManager::ExtraAnimGraphManager  // src: FO4_PDB (ExtraAnimGraphManager::ExtraAnimGraphManager, Diaphora partial match (Same low complexity and names, ratio 0.745), agrees with candidate rank 1)
// sub_140180430: ExtraAnimGraphManager ctor -- copies the pointer *a2 into this+0x10 and locked-increfs it; returns this.
ExtraAnimGraphManager* ExtraAnimGraphManager::Construct(void** src /* src: GUESS (medium) */) {
    SKD_FN(140180430);
    this->next = nullptr;
    *(void**)this = vtbl_1417ed230;
    *(char**)&this->animGraphMgr = (char*)*src;
    if ((*src))
        _InterlockedIncrement((volatile long*)&((Struct_140180430_src*)(*src))->unk08[0]);
    return this;  // src: GUESS (low)
}

// sub_140180460  name: ExtraAnimGraphManager::QAnimationGraphManager  // src: FO4_PDB (ExtraAnimGraphManager::QAnimationGraphManager, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.855), agrees with candidate rank 1)
// Refcounted smart-pointer assign from a1+0x10 into *a2 (addref new, release old), returns *a2 != 0.
bool ExtraAnimGraphManager::QAnimationGraphManager(void** arReturnedAnimGraphMgr /* name src: FO4_PDB */) {
    SKD_FN(140180460);
    BSAnimationGraphManager* newObj = this->animGraphMgr;  // src: GUESS (medium)
    Struct_140180460_oldObj* oldObj = (Struct_140180460_oldObj*)*arReturnedAnimGraphMgr;  // src: GUESS (medium)
    if ((char*)newObj != (char*)oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *arReturnedAnimGraphMgr = newObj;
        // Drop the old reference; the last release destroys the object via vtable slot 0.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (*arReturnedAnimGraphMgr) != 0;
}

// sub_14018ed10  name: ExtraAnimGraphManager::~ExtraAnimGraphManager  // src: COMMONLIB (vtable slot 0x0: ~ExtraAnimGraphManager() override)
ExtraAnimGraphManager* ExtraAnimGraphManager::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018ed10);
    BSAnimationGraphManager* refObj = this->animGraphMgr;  // src: GUESS (medium) (+0x10 refcounted member)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)  // last reference released
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    *(void**)this = BSExtraData_vftable;  // reset vptr to base class
    if ((freeSelf & 1) != 0)  // bit 0 requests delete of the 0x18-byte object
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1401804c0  name: ExtraAnimGraphManager::SetAnimationGraphManager  // src: FO4_PDB (order: between 140180460 and 140180520; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 60)
// Assigns refcounted pointer at self+0x10 from *rhs, managing refcounts at +8.
void ExtraAnimGraphManager::SetAnimationGraphManager(void* rhs__p) {
    SKD_FN(1401804c0);
    Struct_1401804c0_self* self = (Struct_1401804c0_self*)this;
    RefObject** rhs = (RefObject**)rhs__p;
    RefObject* next = *rhs;
    RefObject* prev = (RefObject*)self->animGraphMgr;
    if (next != prev) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        self->animGraphMgr = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                ((PolymorphicObject*)prev)->DeletingDtor(1);
        }
    }
}
