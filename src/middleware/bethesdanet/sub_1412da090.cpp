// name: bnet::Mods::NewGetReleaseNotesRequest_ForContent  // src: GUESS (confidence: medium) (alloc 0x23040 via IAT slot, build {a1[0], a1[1] (ref-bumped)} pair, forward to UGCContentReleaseNotesRequest::UGCContentReleaseNotesRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412da090: alloc 0x23040 via IAT slot, build {a1[0], a1[1] (ref-bumped)} pair, forward to sub_14136f7b0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412da090_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412da090_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412da090_v10) == 0xC, "Struct_1412da090_v10 layout");
}

extern "C" char DAT_143356368[];
extern "C" long long UGCContentReleaseNotesRequest_ctor(void*, void*, long long, long long, long long, long long);  // 14136f7b0

extern "C" long long sub_1412da090(void** sharedRef /* src: GUESS (medium) */, long long* contentIdPtr /* src: GUESS (medium) */, long long* a3, long long notes /* src: GUESS (medium) */, long long payload /* src: GUESS (medium) */) {
    void* mgr = (*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Struct_1412da090_v10* controlBlock = (Struct_1412da090_v10*)sharedRef[1];
    struct {
        void* lo;
        void* hi;
    } copy = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412da090_v10*)sharedRef[1];
    }
    long long version = *a3;
    long long contentId = *contentIdPtr;
    copy.lo = sharedRef[0];
    copy.hi = controlBlock;
    return UGCContentReleaseNotesRequest_ctor(mgr, &copy, contentId, version, notes, payload);
}
