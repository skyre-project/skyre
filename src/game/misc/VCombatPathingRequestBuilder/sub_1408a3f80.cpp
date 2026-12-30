// name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntr..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_1408a3f80: conditional shared-ref compare/bind into a1+8, then release a3's refcounted object.
#include "polymorphic_object.h"
#include "types/MovementControllerAI.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <windows.h>
#include <intrin.h>

extern "C" int CombatPathingRequestGeneric_GetType_a7c10();  // 1408a7c10
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(char* block, unsigned long long size);  // 1415a743c

// the path in the making, as the factories see it; src: SHAPE
struct FactorySolution {
    ~FactorySolution() { BSPathingSolution_dtor((char*)this); }
    static void operator delete(void* p) { operator_delete_sized((char*)p, 0xB0); }
    volatile long refCount;     // 00
    unsigned char unk04[0xAC];  // 04
};
struct FactorySolutionPtr {
    FactorySolutionPtr(const FactorySolutionPtr& other);
    ~FactorySolutionPtr() {
        FactorySolution* held = object;
        if (held && _InterlockedDecrement(&held->refCount) == 0)
            delete held;
    }
    FactorySolution* object;
};
struct FactoryRequest {
    virtual ~FactoryRequest();
    virtual int GetType() const;
    volatile long refCount;  // 08
};
struct FactoryRequestRef {
    explicit FactoryRequestRef(FactoryRequest* a_object) : object(a_object) {
        if (a_object)
            _InterlockedIncrement(&a_object->refCount);
    }
    ~FactoryRequestRef() {
        FactoryRequest* held = object;
        if (held && _InterlockedDecrement(&held->refCount) == 0)
            delete held;
    }
    FactoryRequest* object;
};
extern "C" bool CombatPathingRequestBuilder_BuildPath(void* self, const FactoryRequestRef& ref, void* out) throw(...);  // 1408e5cd0

// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
extern "C" bool sub_1408a3f80(AutoRegisterPathBuilderFactory* self /* src: GUESS (high) */, const FactoryRequestRef& request,
                              FactorySolutionPtr solution) throw(...) {
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_a7c10()) {
        FactoryRequestRef ownRequest(request.object);
        built = CombatPathingRequestBuilder_BuildPath((char*)self + 8, FactoryRequestRef(ownRequest.object), &solution);
    } else {
        built = false;
    }
    return built;
}
