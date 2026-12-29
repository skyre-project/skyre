// name: RemoveRefHandleFromArray  // src: GUESS (confidence: medium) (scans handle array for hash matching the object's handle, then removes the found index via sub_1407e)
// sub_1407e3710: searches handle array for object and removes matching entry
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned* TESObjectREFR_GetOrCreateRefHandle(unsigned* out, TESObjectREFR* obj);  // 1407e9d90
extern "C" void sub_1407e39d0(void* table, unsigned int idx);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14219e55c;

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

struct HandleArr {
    void* pad0;
    unsigned int* data;
    void* pad10;
    unsigned int size;
};
}  // namespace

extern "C" void sub_1407e3710(HandleArr* handles /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    TagScope scope(0x60);
    if (obj) {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int n = handles->size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                unsigned int elem = handles->data[i];
                unsigned int h;
                // nonzero low refcount bits: hash comes from the helper, else from the cached key
                if ((obj->_refCount & 0x3FF) != 0) {
                    TESObjectREFR_GetOrCreateRefHandle(&h, obj);
                } else {
                    h = BSUntypedPointerHandle_16_10_hNull;
                }
                idx = i;
                if (h != elem)
                    idx = 0xFFFFFFFF;
                i++;
            } while (i < n);
        }
        _ReadWriteBarrier();
        if (idx < handles->size)
            sub_1407e39d0(handles, idx);
    }
}
