// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "types/CombatPathingRequestStandard.h"
#include "types/CombatPathingRequestMultiGoal.h"
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/MovementControllerAI.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408e4b50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e4b50_this {
    unsigned char _pad_0[0x8];
    unsigned char pathBuilder[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e4b50_this) == 0x10, "Struct_1408e4b50_this layout");
}

namespace {
// Struct_1408e4c70_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e4c70_held {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e4c70_held) == 0xC, "Struct_1408e4c70_held layout");
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned char CombatPathingRequestBuilder_BuildPath(void* unusedCtx, __int64* key, volatile long** outValue);  // 1408e5cd0
namespace {
struct RefHold {
    char* p;
    __forceinline RefHold(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    __forceinline ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            (**(void (***)(char*, int))p)(p, 1);
    }
};
}
extern "C" char DAT_1418dec28[];

// sub_1408e4b50  name: AutoRegisterPathBuilderFactory<CombatPathingRequestStandard,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VCombatPathingRequestStandard@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPoi..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VCombatPathingRequestStandard@@VCombatPathingRequestBuilder@@)
// Conditional vtable-checked ref-holding dispatch via sub_1408e5cd0; releases *a3 on exit.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingRequestStandard(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408e4b50);
    unsigned char result;  // src: GUESS (medium)
    BSPathingRequest* ref = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium)
    if (ref) {
        int formType = ref->GetType();  // src: GUESS (low)
        if ((unsigned int)formType == CombatPathingRequestStandard::GetType_1408e7cf0()) {
            char* held = (char*)*aspRequest;  // src: GUESS (medium)
            RefHold hold14(held);  // src: GUESS (low)
            {
                RefHold hold12(held);  // src: GUESS (low)
                result = CombatPathingRequestBuilder_BuildPath(((Struct_1408e4b50_this*)this)->pathBuilder, (__int64*)&hold12.p, aspRetSolution);  // src: GUESS (low)
            }
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    MovementControllerAI* released = (MovementControllerAI*)*aspRetSolution;  // src: GUESS (medium)
    if (released && _InterlockedExchangeAdd((volatile long*)released, -1) == 1) {
        BSPathingSolution_dtor((char*)released);
        operator_delete_sized(released, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1408e4c40  name: AutoRegisterPathBuilderFactory<CombatPathingRequestStandard,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestStandard,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vptr; if (flags&1) free(this, 8); return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e4c40);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4c70  name: AutoRegisterPathBuilderFactory<CombatPathingRequestMultiGoal,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VCombatPathingRequestMultiGoal@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPo..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VCombatPathingRequestMultiGoal@@VCombatPathingRequestBuilder@@)
__int64 AutoRegisterPathBuilderFactory::BuildPath_1408e4c70(__int64* aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408e4c70);
    unsigned char result;  // src: GUESS (medium)
    volatile Struct_1408e4c70_held* held;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x68..0x80 {holdRef +0x0, savedRef +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x20];
    using slf_v12_t0 = __int64;
    slf_v12_t0& holdRef = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = __int64;
    slf_v12_t1& savedRef = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x10);  // src: GUESS (medium)
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    BSPathingRequest* obj = (BSPathingRequest*)aspRequest[0];  // src: GUESS (low)
    if (obj && (int)obj->GetType() == CombatPathingRequestMultiGoal::GetType_1408e7c60()) {
        held = (Struct_1408e4c70_held*)aspRequest[0];
        savedRef = (__int64)held;
        if (held)
            _InterlockedIncrement((volatile long*)&held->refCount);
        holdRef = (__int64)held;
        if (held)
            _InterlockedIncrement((volatile long*)&held->refCount);
        result = CombatPathingRequestBuilder_BuildPath(((Struct_1408e4b50_this*)this)->pathBuilder, &holdRef, aspRetSolution);
        if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
        if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) - 1 == 0)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    } else {
        result = 0;
    }
    volatile long* old = *aspRetSolution;  // src: GUESS (medium)
    if (old && _InterlockedExchangeAdd(old, -1) == 1) {
        BSPathingSolution_dtor((char*)old);
        operator_delete_sized((char*)old, 0xb0);
    }
    return result;
}

// sub_1408e4d60  name: AutoRegisterPathBuilderFactory<CombatPathingRequestMultiGoal,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestMultiGoal,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// IPathBuilderFactoryBase scalar deleting dtor: set vtable, conditional sized free, return this
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags) {
    SKD_FN(1408e4d60);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}
