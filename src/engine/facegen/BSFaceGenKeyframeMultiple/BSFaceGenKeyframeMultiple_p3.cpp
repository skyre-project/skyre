// BSFaceGenKeyframeMultiple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframeMultiple.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenKeyframeMultiple.cpp.
#include "types/MemoryManager.h"
#include "types/BSFaceGenKeyframeMultiple.h"
#include "alloc_tag_vslot_path_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418bed20[];
extern "C" char DAT_1418bec10[];
namespace {
struct TagScope_140431310 {
    unsigned* p /* src: GUESS (medium) */;
    unsigned old /* src: GUESS (medium) */;
    TagScope_140431310(unsigned* q /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : p(q), old(*q) { *q = v; }
    ~TagScope_140431310() { *p = old; }
};
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long);  // 14010ba30

// sub_140431310  name: BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple  // src: GUESS (confidence: medium) (destructor body, vtable reset)
// BSFaceGenKeyframeMultiple destructor body: set own vtable, free the owned keyframe array under the
// 0x54 alloc tag, zero the count, latch the "is zero" flag, then reset to the BSFaceGenKeyframe vtable.
void* BSFaceGenKeyframeMultiple::Destruct() {
    SKD_FN(140431310);
    (*(void**)this) = BSFaceGenKeyframeMultiple_vftable;
    {
        TagScope_140431310 tag(&core1_tlsAllocTag, 0x54);  // src: GUESS (medium) (scoped alloc tag for the free below)
        // count is uint32_t in the header; the original test is a 32-bit nonzero check, kept as-is
        if (this->count) {
            void* values = this->values;
            if (values) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(values, false);
                this->values = 0;
            }
            this->count = 0;
        }
        this->isUpdated = this->timer == 0.0f;
    }
    (*(void**)this) = BSFaceGenKeyframe_vftable;
    return BSFaceGenKeyframe_vftable;
}

// sub_140431400  name: BSFaceGenKeyframeMultiple::SetU32Array  // src: GUESS (confidence: medium) (sets type, reallocs buffer, copies entries)
// sub_140431400 -- (re)assign a u32 array {data@+0x10, cap@+0x18, flag@+0x1c}: set header ints, free/alloc buffer if capacity differs, copy n entries. Allocation tag 0x54.
void BSFaceGenKeyframeMultiple::SetU32Array(unsigned typeValue /* src: GUESS (low) */, unsigned newCount /* src: GUESS (medium) */, unsigned* srcValues /* src: GUESS (medium) */) {
    SKD_FN(140431400);
    TagScope tag(0x54);
    this->type = typeValue;
    *(unsigned int*)&this->timer = 0;
    unsigned capacity = this->count;  // src: GUESS (medium)
    if (newCount != capacity) {
        void* old = this->values;  // src: GUESS (medium)
        if (old) {
            MMFree(old);
            this->values = 0;
        }
        if (!srcValues || !newCount) return;
        this->count = newCount;
        u64 hi;  // src: GUESS (low)
        unsigned long long lo = _umul128(4, newCount, &hi);  // src: GUESS (low)
        this->values = MemoryManager_Allocate_0ba30(hi ? ~0ull : lo);
        capacity = this->count;
    }
    if (capacity) {
        unsigned i = 0;  // src: GUESS (high)
        do {
            ((unsigned*)this->values)[i] = srcValues[i];
            ++i;
        } while (i < this->count);
    }
    *(unsigned char*)&this->isUpdated = 0;
}
