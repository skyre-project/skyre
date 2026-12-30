// CombatPathBuilderUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderUtilities.h
#include "types/CombatPathBuilderUtilities.h"
#include "types/Struct_1408df670.h"
#include "types/Struct_1411bf0c0.h"
#include "types/BSPathingCellManager.h"
#include "types/_nested.h"
#include "types/CombatNavmeshSearch.h"
#include "types/Struct_1411b6600.h"
#include "types/Struct_1408ded50.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPathBuilder.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1408df2b0.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408e2460_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e2460_data_el {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x8];
};
}
namespace {
// Struct_1408ded50_comp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ded50_comp {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
// Opaque_1408e2460_list__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e2460_list__p;
extern "C" void* DAT_1431ec8d8;
extern "C" void PathSmootherRayCastUseTrianglePath_ctor(void* a, void* b, void* c);  // 14120ac40
extern "C" void PathSmootherRayCastUseTrianglePath_dtor(void* a);  // 14120adc0
extern "C" char* PathSmootherRayCastUsePreferredTris_ctor(char* a, char* b);  // 14120aa80
extern "C" void IPathSmootherRayCast_dtor_0aaa0(void** a);  // 14120aaa0
extern "C" unsigned char BSPathing_PiecewiseSmoothPath(void* g, void* a, void* b, void* c, void* d, void* e, void* f, void* h, void* i);  // 1411bef90
extern "C" float DAT_1420a3ce8;
namespace {
struct Guard1 {
    char* p;
    __forceinline Guard1(char* b, char* s, int* f) : p(b) { PathSmootherRayCastUseTrianglePath_ctor(b, s, f); }
    ~Guard1() { PathSmootherRayCastUseTrianglePath_dtor(p); }
};
}
namespace {
struct Guard2 {
    void** p;
    __forceinline Guard2(char* b, int* f) : p((void**)b) { PathSmootherRayCastUsePreferredTris_ctor(b, (char*)f); }
    ~Guard2() { IPathSmootherRayCast_dtor_0aaa0(p); }
};
}

// sub_1408e2460  name: CombatPathBuilderUtilities::SmoothPath  // src: LE_MAP (?SmoothPath@CombatPathBuilderUtilities@@YA_NPBVCombatPathBuilder@@PBVCombatNavmeshSearch@@ABV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@ABV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned char CombatPathBuilderUtilities::SmoothPath(char* searchCtx__p /* src: GUESS (medium) */, void* list__p__p, char* extra /* src: GUESS (low) */) {
    SKD_FN(1408e2460);
    CombatPathBuilder* self = (CombatPathBuilder*)this;
    Opaque_1408e2460_list__p* list__p /* src: GUESS (medium) */ = (Opaque_1408e2460_list__p*)list__p__p;
    clib::BSScrapArray<void>* list = (clib::BSScrapArray<void>*)list__p;
    CombatNavmeshSearch* searchCtx = (CombatNavmeshSearch*)searchCtx__p;
    int scratch[2];  // src: GUESS (low) sub_1411cbfd0 writes bytes +4..+6
    unsigned char result;  // src: GUESS (medium)
    self->request->FillPathingRecord((Struct_1411cbfd0*)scratch);
    if (self->request->flags & 2) {
        char buf80[80];  // src: GUESS (low)
        *(float*)scratch = fCombatPathingCurvedPathSmoothingMult;
        Guard1 g(buf80, (char*)&searchCtx->nodeArray, scratch);
        result = BSPathing_PiecewiseSmoothPath(BSPathing_pInstance, self->request, self->solution, buf80,
                                               ((Struct_1408ded50_comp*)list->data)->unk10,
                                               ((Struct_1408e2460_data_el*)list->data)[(size_t)(unsigned)(list->size - 1)].location,
                                               (void*)searchCtx->unk1D8, list, extra);
    } else {
        char buf24[24];  // src: GUESS (low)
        Guard2 g(buf24, (int*)&scratch);
        result = BSPathing_PiecewiseSmoothPath(BSPathing_pInstance, self->request, self->solution, buf24,
                                               ((Struct_1408ded50_comp*)list->data)->unk10,
                                               ((Struct_1408e2460_data_el*)list->data)[(size_t)(unsigned)(list->size - 1)].location,
                                               (void*)searchCtx->unk1D8, list, extra);
    }
    return result;
}
