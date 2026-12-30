// name: AI_QueryPositionAndDispatch  // src: GUESS (confidence: low) (two vtable calls on obj fill a 16-byte out-struct, then forwards to sub_141235850)
// Dispatches two virtual calls on a1 to fill a 16-byte out-struct, then forwards to sub_141235850.
#include "types/IMovementState.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementQueryPathFollowing.h"
#include <intrin.h>
struct IMovementSelectIdle;

namespace {
// Struct_141234bd0_outVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141234bd0_outVec {
    unsigned char _pad_0[0xC];
    unsigned char eulerAngles[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141234bd0_outVec) == 0x10, "Struct_141234bd0_outVec layout");
}

// Opaque_141234bd0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234bd0_extra;

// Opaque_141234bd0_flags: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234bd0_flags;

extern "C" bool sub_141235850(void*, IMovementSelectIdle*, void*, void*);

extern "C" bool sub_141234bd0(void* obj /* src: GUESS (low) */, IMovementSelectIdle* ctx /* src: GUESS (low) */, IMovementQueryPathFollowing* argB /* src: GUESS (low) */, Opaque_141234bd0_flags* flags /* src: GUESS (low) */, Opaque_141234bd0_extra* extra /* src: GUESS (low) */) {
    void* outArgs[2];  // src: GUESS (low) two-slot argument pack passed to sub_141235850
    // splitlocal_fix: retail stack record rsp+0x30..0x48 {v9 +0x0, v10 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x0 + 0x20];
    using slf_v9_t0 = float[4];
    slf_v9_t0& outVec = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);  // src: GUESS (medium) 16-byte out-struct
    static_assert(sizeof(slf_v9_t0) <= 0x10, "splitlocal_fix: v9 overruns its retail slot");
    using slf_v9_t1 = long long;
    slf_v9_t1& outQword = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x10);  // src: GUESS (low) tail qword of out-struct
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    outArgs[0] = obj;
    _mm_storeu_ps(outVec, _mm_setzero_ps());
    outArgs[1] = argB;
    outQword = 0;
    ((IMovementState*)obj)->DoGetLocation((clib::NiPoint3*)outVec);
    ((IMovementState*)outArgs[0])->DoGetEulerAngles((clib::NiPoint3*)((Struct_141234bd0_outVec*)outVec)->eulerAngles);
    return sub_141235850(outArgs, ctx, flags, extra);
}
