// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "polymorphic_object.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MovementControllerAI;

namespace {
// Struct_1404f2790_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f2790_this {
    unsigned char _pad_0[0x8];
    unsigned char pathBuilder[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f2790_this) == 0x10, "Struct_1404f2790_this layout");
}

namespace {
// Struct_1404f2790_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f2790_ref {
    char* _refCount;                        // 00  src: GUESS (low) (field of BSPathingRequest)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404f2790_ref) == 0x10, "Struct_1404f2790_ref layout");
}
extern "C" unsigned DAT_1431ee920;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool PathingRequestClosestGoal_PathBuilder_BuildPath(void* self, void* pp, void* pr);  // 1404f2b30
extern "C" char DAT_1418dec28[];

// sub_1404f2790  name: AutoRegisterPathBuilderFactory<PathingRequestClosestGoal,PathingRequestClosestGoal::PathBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestClosestGoal@@UPathBuilder@1@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCo..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestClosestGoal@@UPathBuilder@1@)
// sub_1404f2790: lazily checks a type id, runs a locked refcounted call on *a2 via sub_1404f2b30, then releases *a3.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestClosestGoal(void** pp /* src: GUESS (medium) */, volatile long** pr /* src: GUESS (medium) */) {
    SKD_FN(1404f2790);
    unsigned char selectResult = 0;  // src: GUESS (medium)
    void* dispatched = *pp;  // src: GUESS (medium)
    if (dispatched) {
        unsigned typeId = PathingRequestClosestGoal_GetClassType_icrc;  // src: GUESS (medium)
        if (!typeId) {
            // Type id is resolved lazily on first use.
            BSCRC32_GenerateCRC_e2240(&PathingRequestClosestGoal_GetClassType_icrc, "PathingRequestClosestGoal", 0);
            typeId = PathingRequestClosestGoal_GetClassType_icrc;
        }
        if ((unsigned)(*(int (**)(void*))(*(char**)dispatched + 8))(dispatched) == typeId) {
            Struct_1404f2790_ref* ref = (Struct_1404f2790_ref*)*pp;  // src: GUESS (medium)
            void* refCopy = ref;  // src: GUESS (medium)
            if (ref)
                InterlockedIncrement((volatile long*)&ref->refCount);
            selectResult = PathingRequestClosestGoal_PathBuilder_BuildPath(((Struct_1404f2790_this*)this)->pathBuilder, &refCopy, pr);
            if (ref && InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
    }
    volatile long* rb = *pr;  // src: GUESS (medium)
    if (rb && InterlockedExchangeAdd(rb, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)rb);
        operator_delete_sized((char*)rb, 0xb0);
    }
    return (unsigned int)(unsigned char)(selectResult);
}

// sub_1404f2880  name: AutoRegisterPathBuilderFactory<PathingRequestClosestGoal,PathingRequestClosestGoal::PathBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestClosestGoal,PathingRequestClosestGoal::PathBuilder>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f2880);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
