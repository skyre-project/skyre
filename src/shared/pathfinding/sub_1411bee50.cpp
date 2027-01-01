// name: BSPathing_RunWaterAndLedgeSplitPath  // src: GUESS (confidence: medium) (builds a stack TrianglePathWaterAndLedgeSplitter and scrap array, runs sub_1411bf0c0, then destroys )
// sub_1411bee50: builds a TrianglePathWaterAndLedgeSplitter (0x70 bytes, one stack object) and a scrap
// array (0x20 bytes), runs sub_1411bf0c0 with them, then destroys both.
#include "types/BSPathingSolution.h"
#include "types/Pathing.h"
#include "types/IPathSmootherRayCast.h"
#include "types/PathSmootherRayCastUseTrianglePath.h"
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
struct BSPathingRequest;
struct IPathSmootherRayCast;
struct TrianglePathWaterAndLedgeSplitter;

// Opaque_1411bee50_stateA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bee50_stateA;

// Opaque_1411bee50_stateB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bee50_stateB;
struct ScrapArray;
extern "C" char DAT_141abc9f0[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* sub_141241940(void* a);
extern "C" unsigned char BSPathing_PiecewiseSmoothPath_bf0c0(void* self, BSPathingRequest* a2, void* a3, IPathSmootherRayCast* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10);  // 1411bf0c0
extern "C" void* TrianglePathWaterAndLedgeSplitter_dtor(TrianglePathWaterAndLedgeSplitter* self);  // 1411c0890

namespace {
struct ScrapArr {  // 0x20: array {?, data@8, cap@0x10}, count@0x18
    unsigned long long q0, q1;
    int cap;
    int pad;
    int count;
    int pad2;
};
struct Splitter {  // 0x70
    void* vt;  // +0
    long long owner;  // +8
    float f;                            // +0x10
    char sub14[0x14];                   // +0x14
    unsigned long long a28, a30;
    int a38;
    int pad3c;
    char cnt40[8];  // +0x40
    unsigned long long a48, a50;
    int a58;
    int pad5c;
    char cnt60[0x10];  // +0x60
};
}

extern "C" unsigned long long sub_1411bee50(Pathing* self /* src: GUESS (low) */, BSPathingRequest* request /* src: GUESS (high) */, BSPathingSolution* pathSegments /* src: GUESS (low) */, PathSmootherRayCastUseTrianglePath* smoother /* src: GUESS (medium) */, unsigned* outA /* src: GUESS (low) */, unsigned* outB /* src: GUESS (low) */, Opaque_1411bee50_stateA* stateA /* src: GUESS (low) */, Opaque_1411bee50_stateB* stateB /* src: GUESS (low) */) {
    ScrapArr scratch;  // src: GUESS (medium)
    Splitter splitter;  // src: GUESS (medium)
    scratch.q0 = 0;
    scratch.q1 = 0;
    scratch.cap = 0;
    BSTArrayBase_ctor(&scratch.count);
    splitter.vt = TrianglePathWaterAndLedgeSplitter_vftable;
    splitter.owner = (long long)request;
    splitter.f = request->actorAttributes.radius;
    sub_141241940(splitter.sub14);
    splitter.a28 = 0;
    splitter.a30 = 0;
    splitter.a38 = 0;
    BSTArrayBase_ctor(splitter.cnt40);
    splitter.a48 = 0;
    splitter.a50 = 0;
    splitter.a58 = 0;
    BSTArrayBase_ctor(splitter.cnt60);
    unsigned char result = BSPathing_PiecewiseSmoothPath_bf0c0(self, request, pathSegments, smoother, &splitter, outA, outB, &scratch, stateA, stateB);  // src: GUESS (medium)
    // Destroy the splitter before the scrap array it may reference.
    TrianglePathWaterAndLedgeSplitter_dtor((TrianglePathWaterAndLedgeSplitter*)&splitter);
    if (scratch.q1) {
        BSScrapArrayAllocator_Deallocate(&scratch);
        scratch.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scratch.count);
    return result;
}
