// name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntr..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_1408a3f80: conditional shared-ref compare/bind into a1+8, then release a3's refcounted object.
#include "polymorphic_object.h"
#include "types/MovementControllerAI.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408a3f80_boundNow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3f80_boundNow {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a3f80_boundNow) == 0x10, "Struct_1408a3f80_boundNow layout");
}

namespace {
// Struct_1408a3f80_boundRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3f80_boundRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a3f80_boundRef) == 0x10, "Struct_1408a3f80_boundRef layout");
}

namespace {
// Struct_1408a3f80_refSaved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3f80_refSaved {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a3f80_refSaved) == 0x10, "Struct_1408a3f80_refSaved layout");
}

namespace {
// Struct_1408a3f80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3f80_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a3f80_self) == 0x10, "Struct_1408a3f80_self layout");
}

namespace {
// Struct_1408a3f80_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3f80_refSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408a3f80_refSlot) == 0x8, "Struct_1408a3f80_refSlot layout");
}

extern "C" int CombatPathingRequestGeneric_GetType_a7c10();  // 1408a7c10
extern "C" unsigned char CombatPathingRequestBuilder_BuildPath(void* self, void* ref, void* out);  // 1408e5cd0
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1408a3f80(AutoRegisterPathBuilderFactory* self /* src: GUESS (high) */, Struct_1408a3f80_refSlot* aspRequest /* name src: FO4_PDB */,
                                      volatile LONG** aspRetSolution /* name src: FO4_PDB */) {
    unsigned char result;  // src: GUESS (medium) returned in al
    Struct_1408a3f80_boundRef* boundRef;  // src: GUESS (medium) shared ref bound into self+8
    Struct_1408a3f80_refSaved* refSaved;  // src: GUESS (medium) saved ref from refSlot
    if (aspRequest->unk00 && (*(int (**)(char*))(*(char**)aspRequest->unk00 + 8))((char*)aspRequest->unk00) == CombatPathingRequestGeneric_GetType_a7c10()) {
        refSaved = (Struct_1408a3f80_refSaved*)aspRequest->unk00;
        if (refSaved)
            _InterlockedIncrement((volatile LONG*)&refSaved->unk08);
        boundRef = (Struct_1408a3f80_boundRef*)refSaved;
        if (refSaved)
            _InterlockedIncrement((volatile LONG*)&boundRef->unk08);
        result = CombatPathingRequestBuilder_BuildPath(((Struct_1408a3f80_self*)self)->unk08, &boundRef, aspRetSolution);
        Struct_1408a3f80_boundNow* boundNow = (Struct_1408a3f80_boundNow*)boundRef;  // src: GUESS (low) boundRef re-read after the bind call
        if (boundNow) {
            LONG prevCount = _InterlockedExchangeAdd((volatile LONG*)&boundNow->unk08, -1);  // src: GUESS (medium) refcount before decrement
            if (prevCount == 1)
                ((PolymorphicObject*)boundNow)->DeletingDtor(prevCount);
        }
        if (refSaved) {
            LONG prevCount = _InterlockedExchangeAdd((volatile LONG*)&refSaved->unk08, -1);  // src: GUESS (medium) refcount before decrement
            if (prevCount == 1)
                ((PolymorphicObject*)refSaved)->DeletingDtor(1);
        }
    } else {
        result = 0;
    }
    // release the refcounted object held in *outRef; free it when the count hits zero
    MovementControllerAI* outObj = (MovementControllerAI*)(*aspRetSolution);  // src: GUESS (medium) object held in *outRef
    if (outObj && _InterlockedExchangeAdd((volatile LONG*)outObj, -1) == 1) {
        BSPathingSolution_dtor(outObj);
        operator_delete_sized(outObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}
