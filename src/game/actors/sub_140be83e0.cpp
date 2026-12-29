// name: Actor_QueryScrapArrayByKey  // src: GUESS (confidence: low) (fills a scrap-array buffer via sub_140bea4f0, frees it if populated, returns the byte result)
// sub_140be83e0: fetch via sub_140bea4f0 into a scrap-array buffer, release the buffer, return the byte result.
#include <windows.h>
struct AnimationStreamLoadGame;

struct ScrapArray;
extern "C" char* BSTArrayBase_ctor(void* storage /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" bool AnimationFileManagerSingleton_LoadAnimationIDs(AnimationStreamLoadGame* key /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, void* flag /* src: GUESS (low) */);  // 140bea4f0

namespace {
struct Scrap {
    char d[0x18];
    Scrap() { BSTArrayBase_ctor(d); }
    ~Scrap() { BSTArrayBase_dtor_e0ca0(d); }
};
struct Buf {
    unsigned long long lo;
    unsigned long long hi;
    int n;
};
}

extern "C" __int64 sub_140be83e0(__int64 key /* src: GUESS (low) */) {
    // one BSScrapArray (retail rsp+0x28): {lo, hi(data), n(cap)} with the size at +0x18
    struct ArrObj {
        Buf b;
        Scrap s;
    } arrObj;  // src: GUESS (medium) pairs the output buffer with its scrap storage
    Buf& buf = arrObj.b;  // src: GUESS (medium) output buffer
    Scrap& scrap = arrObj.s;  // src: GUESS (medium) scrap storage backing buf
    buf.lo = 0;
    buf.hi = 0;
    buf.n = 0;
    unsigned char flag = 0;  // src: GUESS (low) out-flag passed to sub_140bea4f0
    unsigned char result = AnimationFileManagerSingleton_LoadAnimationIDs((AnimationStreamLoadGame*)key, &buf, &flag);  // src: GUESS (medium) byte result
    if (buf.hi) {
        BSScrapArrayAllocator_Deallocate(&buf);
        *(int*)scrap.d = 0;
    }
    return result;
}
