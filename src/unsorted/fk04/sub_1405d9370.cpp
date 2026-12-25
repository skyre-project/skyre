// name: NonActorMagicCaster::RemoveTargetRef  // src: GUESS (confidence: medium) (builds a handle from the ref, linearly searches the handle array, removes the match via sub_1405d96e)
// sub_1405d9370: removes a reference handle from the array at self if present
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

struct TESObjectREFR;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14219e55c;

extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" void sub_1405d96e0(void* self, unsigned int idx);

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HandleArray {
    void* unk00;
    unsigned* data;
    void* unk10;
    unsigned size;
};
}  // namespace

extern "C" void sub_1405d9370(HandleArray* self, TESObjectREFR* ref) {
    TagScope tag(0x5F);
    if (ref) {
        unsigned h;
        if ((ref->_refCount & 0x3FF) != 0) {
            unsigned tmp;
            CreateRefHandle(&tmp, ref);
            h = tmp;
        } else {
            h = BSUntypedPointerHandle_16_10_hNull;
        }
        unsigned idx = 0xFFFFFFFF;
        unsigned n = self->size;
        unsigned i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                idx = i;
                if (self->data[i] != h)
                    idx = 0xFFFFFFFF;
                ++i;
            } while (i < n);
        }
        if (idx < n)
            sub_1405d96e0(self, idx);
    }
}
