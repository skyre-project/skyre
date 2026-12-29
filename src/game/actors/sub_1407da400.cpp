// name: Actor_QueryWithScrapBuffer  // src: GUESS (confidence: low) (fills a stack BSScrapArray via two calls, frees it if populated, no named callers)
// sub_1407da400: guarded two-stage call (sub_140543cd0 fills a scrap block, sub_140be7410 consumes it), frees the block if populated.
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "global_names.h"  // global names
struct AnimationFileManagerSingleton;
struct BSAnimationGraphManager;
struct IAnimationSetCallbackFunctor;

// Opaque_1407da400_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407da400_argB;

// Opaque_140795350_res78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140795350_res78;
struct ScrapArray;

extern "C" void* DAT_1431e09f8;
extern "C" void* DAT_1431e0b30;

extern "C" unsigned char AnimationSetDataSingleton_GetAnimationSet(void* self, BSAnimationGraphManager* p2, void* p3, void* p4);  // 140543cd0: Actor::VisitWithScratchNameList
extern "C" void* AnimationFileManagerSingleton_RequestAnimationSet_e7410(AnimationFileManagerSingleton* self, int a, void* src, int key, IAnimationSetCallbackFunctor* b, void* c, bool limited);  // 140be7410: Actor_CreateAndRegisterMapEntry
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void* sub_1407da400(char* ctxA /* src: GUESS (low) */, BSAnimationGraphManager* ctxB /* src: GUESS (low) */, int slot /* src: GUESS (low) */, int key /* src: GUESS (low) */, IAnimationSetCallbackFunctor* argA /* src: GUESS (low) */, Opaque_1407da400_argB* argB /* src: GUESS (low) */, bool limited /* src: GUESS (low) */) {
    if (!g_AnimationSetDataSingleton_ctor_ptr || !g_pAnimationFileManagerSingleton)
        return 0;
    // one BSScrapArray (retail rsp+0x48): {heap, data}, cap at +0x10, size at +0x18
    struct {
        unsigned long long h[2];
        int cap;
        int pad;
        unsigned int n[4];
    } scrapObj = {};
    unsigned long long(&scrapData)[2] = scrapObj.h;  // src: GUESS (medium)
    int& scrapCap = scrapObj.cap;  // src: GUESS (medium)
    unsigned int(&scrapCount)[4] = scrapObj.n;  // src: GUESS (medium)
    BSTArrayBase_ctor(scrapCount);
    AnimationSetDataSingleton_GetAnimationSet(g_AnimationSetDataSingleton_ctor_ptr, ctxB, ctxA, scrapData);
    Opaque_140795350_res78* result = (Opaque_140795350_res78*)AnimationFileManagerSingleton_RequestAnimationSet_e7410((AnimationFileManagerSingleton*)g_pAnimationFileManagerSingleton, slot, scrapData, key, argA, argB, limited);  // src: GUESS (medium)
    if (scrapData[1]) {
        // block was populated by the first stage; release it
        BSScrapArrayAllocator_Deallocate(scrapData);
        scrapCount[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(scrapCount);
    return result;
}
