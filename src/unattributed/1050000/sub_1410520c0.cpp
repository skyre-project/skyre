// name: TESObjectREFR::CreateHavokRefObject  // src: GUESS (confidence: low) (builds a temp scrap array, calls sub_141055690 with target and value, returns a bhkRefObject*; calle)
// sub_1410520c0 -- build a temporary scrap array (cap 0x20, elem 0x10), call sub_141055690 with it, free scrap storage
#include "types/BSFadeNode.h"
#include "types/bhkRefObject.h"
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" unsigned long long FindCollisionObjectNode(BSFadeNode*, void*, unsigned, int);  // 141055690
extern "C" bhkRefObject* sub_1410520c0(BSFadeNode* self /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */) {
    // ONE object: scrap allocator {data, handle, count} at +0 and the BSTArray size word at +0x18 (retail frame 0x38..0x58)
    struct {
        void* data;
        long long n;
        int c;
        int pad;
        int x;
        int pad2[3];
    } scrap;  // src: GUESS (medium)
    scrap.data = 0;
    scrap.n = 0;
    scrap.c = 0;
    BSTArrayBase_ctor(&scrap.x);
    scrap.x = 0;
    struct {
        void* vt;
        void* a;
    } callback = {vtbl_1417efb40, &scrap};  // src: GUESS (medium)
    BSTArrayBase_InitialReserve(&scrap.x, &callback, 0x20, 0x10);
    callback.vt = vtbl_1417e1408;
    bhkRefObject* ret = (bhkRefObject*)FindCollisionObjectNode(self, &scrap, value, 0);  // src: GUESS (medium)
    if (scrap.n != 0) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.x = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.x);
    return ret;
}
