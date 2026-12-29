// name: BGSAnimationSystemUtils::DemandAnimationSet  // src: GUESS (confidence: high) (Event, graph manager, id and callback functor; loads the set at once and runs the callback, returns bool)
// sub_1407daac0: guarded two-service call sequence with scrap-array setup/teardown; returns bl from sub_140be77e0.
#include "types/ProcessCallbackAdapter.h"
#include "types/BSAnimationGraphManager.h"
#include "global_names.h"  // global names
struct BSAnimationGraphManager;
struct ProcessCallbackAdapter;
struct ScrapArray;
extern "C" unsigned char AnimationSetDataSingleton_GetAnimationSet(void* self /* src: GUESS (medium) */, BSAnimationGraphManager* p2 /* src: GUESS (low) */, void* p3 /* src: GUESS (low) */, void* p4 /* src: GUESS (low) */);  // 140543cd0
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" bool sub_140be77e0(void* self /* src: GUESS (medium) */, unsigned int a2 /* src: GUESS (low) */, void* p3 /* src: GUESS (low) */, ProcessCallbackAdapter* p4 /* src: GUESS (low) */);
extern "C" void* DAT_1431e09f8;
extern "C" void* DAT_1431e0b30;

extern "C" char sub_1407daac0(char* ctx /* src: GUESS (low) */, BSAnimationGraphManager* query /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, ProcessCallbackAdapter* out /* src: GUESS (low) */) {
    char result;  // src: GUESS (high)
    // one BSScrapArray (retail rsp+0x28): {heap, data}, cap at +0x10, size at +0x18
    struct {
        long long h[2];
        unsigned int cap;
        unsigned int pad;
        unsigned int n[6];
    } arrObj;  // src: GUESS (medium)
    long long(&arrHeap)[2] = arrObj.h;  // src: GUESS (medium)
    unsigned int& arrCap = arrObj.cap;  // src: GUESS (medium)
    unsigned int(&arrN)[6] = arrObj.n;  // src: GUESS (medium)
    if (!g_AnimationSetDataSingleton_ctor_ptr || !g_pAnimationFileManagerSingleton)
        return 0;
    arrHeap[0] = 0;
    arrHeap[1] = 0;
    arrCap = 0;
    BSTArrayBase_ctor(arrN);
    AnimationSetDataSingleton_GetAnimationSet(g_AnimationSetDataSingleton_ctor_ptr, query, ctx, &arrHeap);
    result = sub_140be77e0(g_pAnimationFileManagerSingleton, flags, &arrHeap, out);
    if (arrHeap[1]) {
        BSScrapArrayAllocator_Deallocate(&arrHeap);
        arrN[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(arrN);
    return result;
}
