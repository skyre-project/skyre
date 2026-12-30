// name: hkbCharacterSetup::~hkbCharacterSetup  // src: LE_MAP (??1hkbCharacterSetup@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbCharacterSetup)
// sub_140affd40: hkbCharacterSetup-style dtor body; releases refs, frees array, resets vtable to hkBaseObject.
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkbCharacterSetup.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419e4148[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140affd40(hkbCharacterSetup* self) {
    *(void**)self = hkbCharacterSetup_vftable;
    {
        void* v = self->characterPropertyIdMap;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->characterPropertyIdMap = nullptr;
    }
    {
        void* v = self->mirroredSkeleton;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->mirroredSkeleton = 0;
    }
    {
        void* v = self->data;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->data = nullptr;
    }
    {
        void* v = self->animationBindingSet;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->animationBindingSet = nullptr;
    }
    {
        hkaSkeletonMapper* v = self->animationToRagdollSkeletonMapper;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->animationToRagdollSkeletonMapper = 0;
    }
    {
        hkaSkeletonMapper* v = self->ragdollToAnimationSkeletonMapper;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->ragdollToAnimationSkeletonMapper = 0;
    }
    {
        void* v = self->animationSkeleton;
        if (v) hkReferencedObject_RemoveReference((RefObj*)v);
        self->animationSkeleton = nullptr;
    }
    void** mapperArr = (void**)(*(clib::hkArray*)&self->retargetingSkeletonMappers).data;
    for (long long i = (long long)((*(clib::hkArray*)&self->retargetingSkeletonMappers).size) - 1; i >= 0; i--) {
        void* elemRef = mapperArr[i];
        if (elemRef) hkReferencedObject_RemoveReference((RefObj*)elemRef);
        mapperArr[i] = 0;
    }
    int capacity = (*(clib::hkArray*)&self->retargetingSkeletonMappers).capacityAndFlags;
    (*(clib::hkArray*)&self->retargetingSkeletonMappers).size = 0;
    if (capacity >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((FreeFn)vt[4])(&hkContainerHeapAllocator_s_alloc, (*(clib::hkArray*)&self->retargetingSkeletonMappers).data,
                        (capacity & 0x3fffffff) << 3);
    }
    (*(clib::hkArray*)&self->retargetingSkeletonMappers).data = 0;
    (*(clib::hkArray*)&self->retargetingSkeletonMappers).capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
