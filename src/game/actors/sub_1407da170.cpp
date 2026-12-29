// name: BGSAnimationSystemUtils::RequestAnimationSet  // src: GUESS (confidence: high) (Event plus actor overload: finds the set through the graph manager, then calls AnimationFileManagerSingleton::RequestAnimationSet)
// sub_1407da170 -- if the source object yields a handle (vtbl slot 2 on its +0x38 sub-object),
// build a scrap-array via sub_140543cd0 and forward everything to the global factory sub_140be7410.
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/Actor.h"
#include "tag_ref28_spin_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38
};
}
struct BSAnimationGraphManager;

// Opaque_140795350_res78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140795350_res78;
extern "C" long long DAT_1431e09f8;
extern "C" long long DAT_1431e0b30;
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" unsigned char AnimationSetDataSingleton_GetAnimationSet(void*, BSAnimationGraphManager*, void*, void*);  // 140543cd0
extern "C" void* AnimationFileManagerSingleton_RequestAnimationSet_e7410(long long, int, void*, int, long long, long long, char);  // 140be7410

namespace {
struct ScrapHdr {
    unsigned cnt[6];
    __forceinline ScrapHdr() { BSTArrayBase_ctor(this); }
    __forceinline ~ScrapHdr() { BSTArrayBase_dtor_e0ca0(this); }
};
}

extern "C" void* sub_1407da170(long long owner /* src: GUESS (low) */, Actor* src /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, int extra /* src: GUESS (low) */, IAnimationSetCallbackFunctor* callback /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */, char limited /* src: GUESS (low) */) {
    Opaque_140795350_res78* ret = 0;  // result returned to caller (src: GUESS (low))
    BSAnimationGraphManager* handle = 0;  // filled by the vtbl slot 2 call on src+0x38 (src: GUESS (low))
    if (((IAnimationGraphManagerHolder*)&((Struct_VATS_target*)src)->unk38[0])->GetAnimationGraphManagerImpl(&handle)) {  // src: GUESS (confidence: medium) (read off the code: vcall IAnimationGraphManagerHolder)
        Opaque_140795350_res78* factoryOut = 0;  // src: GUESS (medium)
        if (g_AnimationSetDataSingleton_ctor_ptr && g_pAnimationFileManagerSingleton) {
            struct {
                long long unk;
                long long data;
                unsigned size;
            } scrapArr;  // src: GUESS (medium)
            scrapArr.unk = 0;
            scrapArr.data = 0;
            scrapArr.size = 0;
            ScrapHdr scrapHdr;  // src: GUESS (medium)
            AnimationSetDataSingleton_GetAnimationSet((void*)g_AnimationSetDataSingleton_ctor_ptr, handle, (void*)owner, &scrapArr);  // src: GUESS (low)
            factoryOut = (Opaque_140795350_res78*)AnimationFileManagerSingleton_RequestAnimationSet_e7410(g_pAnimationFileManagerSingleton, flags, &scrapArr, extra, (long long)callback, arg6, limited);
            if (scrapArr.data) {
                BSScrapArrayAllocator_Deallocate(&scrapArr);
                scrapHdr.cnt[0] = 0;
            }
        }
        ret = factoryOut;
    }
    // drop the reference taken on handle; free it when the count hits 1 -> 0
    if (handle && _InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1) == 1)
        ((PolymorphicObject*)handle)->DeletingDtor(1);
    return ret;  // src: GUESS (low)
}
