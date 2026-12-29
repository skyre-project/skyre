// CombatPathBuilderOpen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderOpen.h
#include "types/CombatPathingRequest.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderOpen.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141968580[];
extern "C" void* CombatRayCastPath_ctor(void* memberRef /* src: GUESS (low) */);  // 1408e3330
extern "C" char DAT_1420a3e20[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(struct ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" void CombatPathBuilderOpen_BuildDetailedPath(void* a);  // 1408e18b0
extern "C" bool CombatRayCastPath_GetResult(void* a, void* b);  // 1408de880
extern "C" unsigned char CombatPathBuilder_FindCloseEdges(void* a, void* b, float f, void* out);  // 1408def00
extern "C" bool CombatRayCastPath_BuildPath_de410(void* a, const void* b, void* out);  // 1408de410
namespace {
struct V3 {
    unsigned long long lo;
    unsigned long long hi;
    int n;
};
struct ScrapGuard {
    char buf[0x18];
    ScrapGuard() { BSTArrayBase_ctor(buf); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(buf); }
};
}
extern "C" void PathingRequestClosestGoal_dtor(void* p);  // 1404f3660
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1408e1620  name: CombatPathBuilderOpen::CombatPathBuilderOpen  // src: GUESS (confidence: high) (calls base ctor, sets vtable on self, refcount swap at +0x50; called from CombatPathBuilderOpen::Cre)
CombatPathBuilderOpen* CombatPathBuilderOpen::Construct(void** initArg /* src: GUESS (low) */, volatile long** ownerRef /* src: GUESS (low) */) {
    SKD_FN(1408e1620);
    this->CombatPathBuilder::Construct(initArg, ownerRef);
    (*(void**)this) = CombatPathBuilderOpen_vftable;
    CombatRayCastPath_ctor(&this->rayCastPathRequest);
    CombatPathingRequest* newObj = this->request;  // src: GUESS (medium) refcounted object at +0x08
    CombatPathingRequest* oldObj = this->rayCastPathRequest;  // src: GUESS (medium) refcounted object previously held at +0x50
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        this->rayCastPathRequest = newObj;
        // release the old reference; free it when the count drops to zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const CombatPathingRequest_vtbl**)oldObj)->__vecDelDtor)(oldObj, 1);
    }
    return this;
}

// sub_1408e16b0  name: CombatPathBuilderOpen::BuildPathStep  // src: LE_MAP (?BuildPathStep@CombatPathBuilderOpen@@MAEXXZ, matched by vtable slot 0x3 of ?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@ +10 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on this+0x4C/+0x48 state: runs sub_1408e18b0 or updates state via sub_1408de880 / sub_1408def00 / sub_1408de410 with a scrap-array guard.
void CombatPathBuilderOpen::Update() {
    SKD_FN(1408e16b0);
    int state = this->stage;  // src: GUESS (medium) mode field at +0x4C
    if (state) {
        if (state == 1)
            CombatPathBuilderOpen_BuildDetailedPath(this);
        return;
    }
    if (this->state == 1) {
        if (!CombatRayCastPath_GetResult(&this->rayCastPathRequest, &this->startLocation[0]))
            this->state = 4;
        return;
    }
    if (BSPathingLocation_HasNavMeshData(&this->startLocation[0]))
        return;
    // ONE 0x28 BSScrapArray (retail rsp0-0x30): head scrapHead + size block g at +0x18 (rsp0-0x18); sub_1408def00 /
    // sub_1408de410 read and grow the size at +0x18
    struct {
        V3 v3;
        ScrapGuard g;
    } sa;  // src: GUESS (medium) scrap array backing storage
    V3& scrapHead = sa.v3;  // src: GUESS (medium) array head
    scrapHead.lo = 0;
    scrapHead.hi = 0;
    scrapHead.n = 0;
    ScrapGuard& g = sa.g;  // src: GUESS (medium) size block guard
    if (CombatPathBuilder_FindCloseEdges(this, &this->startLocation[0], *(float*)fCombatPathingStartRayCastPathDistance, &sa)) {
        unsigned char res = CombatRayCastPath_BuildPath_de410(&this->rayCastPathRequest, &this->startLocation[0], &sa);  // src: GUESS (low) call result
        this->state = 2 - (res != 0);
    } else {
        this->state = 4;
    }
    if (scrapHead.hi) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&sa);
        *(int*)g.buf = 0;
    }
}

// sub_1408e3890  name: CombatPathBuilderOpen::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathBuilderOpen@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathBuilderOpen)
// sub_1408e3890: deleting-dtor shape for a 0xd8-byte object; releases +0x50 refcount, then frees if flag&1.
void* CombatPathBuilderOpen::DeletingDtor(unsigned int flag) {
    SKD_FN(1408e3890);
    CombatPathBuilderOpen* base = this;  // src: GUESS (low) byte view of the object for +offset subobjects
    PathingRequestClosestGoal_dtor(&base->knownPlaces);  // src: GUESS (low)
    BSPathingLocation_dtor_b6ab0(&base->unk88[0]);  // src: GUESS (low)
    BSPathingLocation_dtor_b6ab0(&base->unk58[0]);  // src: GUESS (low)
    CombatPathingRequest* refObj = this->rayCastPathRequest;  // src: GUESS (medium) refcounted object at +0x50
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const CombatPathingRequest_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    base->Destruct();  // src: GUESS (low) base-class dtor runs before the optional free
    if (flag & 1)
        operator_delete_sized(this, 0xd8);
    return base;  // src: GUESS (low)
}
