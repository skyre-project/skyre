// name: `anonymous namespace'::CheckSphereVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathing::EdgeFoundVisitor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1411c4e50: validates a tri/cmd pair via sub_1411df7f0 then sub_1411fc300, stores result byte at +0x18
#include "types/BSNavmesh.h"
#include "types/_A0x6854232c__CheckSphereVisitor.h"
#include "types/CombatNavmeshSearchT.h"

namespace {
// Struct_1411c4e50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c4e50_self {
    unsigned char _pad_0[0x14];
    float radius;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4e50_self) == 0x18, "Struct_1411c4e50_self layout");
}
struct V3_1411df7f0;
extern "C" bool BSNavmeshMath_DoCircleAndSegmentIntersect(void* self, float f, void* out1, void* out2);  // 1411fc300

// Returns a full 0 / 1: retail +0x73 `mov al,1; mov [rbx+0x18],al; movzx eax,al`, and the navmesh walker sub_1411c4560 tests
// `cmp eax,1` (+0x160). As `bool` only al was set: the walker saw "stop" after the FIRST open edge that was not within the
// radius, so a sphere "fitted" next to any wall (actors were never moved off their package marker on load, 2026-11-19).
extern "C" unsigned int sub_1411c4e50(_A0x6854232c__CheckSphereVisitor* self, BSNavmesh* target /* src: GUESS (low) */, unsigned short tri /* src: GUESS (medium) */, int cmd /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {outA +0x0, outA_tail +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = long long;
    slf_v7_t0& outA = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = int;
    slf_v7_t1& outA_tail = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {outB +0x0, outB_tail +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x0 + 0x10];
    using slf_v9_t0 = long long;
    slf_v9_t0& outB = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    using slf_v9_t1 = int;
    slf_v9_t1& outB_tail = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t1) <= 0x4, "splitlocal_fix: v10 overruns its retail slot");
    outB = 0;
    outB_tail = 0;
    outA = 0;
    outA_tail = 0;
    if (!target->GetEdgeVertices(tri, cmd, &outB, &outA) || BSNavmeshMath_DoCircleAndSegmentIntersect(&self->unk08, ((Struct_1411c4e50_self*)self)->radius, &outB, &outA)) {
        *(unsigned char*)&self->unk18 = 0;
        return 0;
    }
    *(unsigned char*)&self->unk18 = 1;
    return 1;
}
