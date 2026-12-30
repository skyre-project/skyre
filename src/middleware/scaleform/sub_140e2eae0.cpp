// name: GFxFontLib::AddFontsFrom  // src: GUESS (confidence: medium) (adds a movie definition to the list of font sources, at the front or the end, with a reference and a pin)
// Array append/reserve helper: shifts tail entries (ref-released), grows storage via sub_140e2f290, stores ref at end, optional virtual notify.
#include "types/GFxFontLib.h"
#include <windows.h>

namespace {
// Struct_140e2eae0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2eae0_v7 {
    unsigned char _pad_0[0x18];
    void* resource;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2eae0_v7) == 0x20, "Struct_140e2eae0_v7 layout");
}

namespace {
// Struct_140e2eae0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2eae0_a2 {
    unsigned char _pad_0[0x10];
    void* resourceLib;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x20];
    void* bindData;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2eae0_a2) == 0x40, "Struct_140e2eae0_a2 layout");
}

extern "C" void GFxResource_AddRef_077d0(void** self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GArrayDataBase_GPtr_GAllocatorGH_GArrayDefaultPolicy_Reserve_2f290(void* arr, void* arr2, unsigned long long newcap);  // 140e2f290

namespace {
struct Arr {
    void** data;
    unsigned long long size;
    unsigned long long cap;
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e2eae0(GFxFontLib* self, Struct_140e2eae0_a2* movieDef /* src: GUESS (medium) */, char pin /* src: GUESS (medium) */) {
    Arr* impl = (Arr*)self->pImpl;
    if (!impl || !movieDef)
        return;
    Struct_140e2eae0_v7* unk38 = (Struct_140e2eae0_v7*)movieDef->bindData;
    void** unk18 = (void**)unk38->resource;
    if (unk18) {
        GFxResource_AddRef_077d0(unk18);
        impl = (Arr*)self->pImpl;
    }
    unsigned long long size = impl->size;
    unsigned long long newSize = size + 1;
    if (newSize < size) {
        unsigned long long n = size;
        void** p = impl->data + (size - 1);
        if (n) {
            do {
                if (*p)
                    GFxResource_Release_07fb0(p);
                p--;
                n--;
            } while (n);
        }
        if (newSize >= (impl->cap >> 1))
            goto label15;
        GArrayDataBase_GPtr_GAllocatorGH_GArrayDefaultPolicy_Reserve_2f290(impl, impl, newSize);
    } else if (newSize >= impl->cap) {
        GArrayDataBase_GPtr_GAllocatorGH_GArrayDefaultPolicy_Reserve_2f290(impl, impl, newSize + (newSize >> 2));
    }
label15:
    void** data = impl->data;
    impl->size = newSize;
    void** slot = data + newSize;
    if (unk18)
        GFxResource_AddRef_077d0(unk18);
    slot[-1] = unk18;
    if (unk18)
        GFxResource_Release_07fb0(unk18);
    if (pin) {
        char* unk10 = (char*)movieDef->resourceLib;
        if (unk10)
            (*(void (**)(void*, void*))(*(char**)unk10 + 0x10))(unk10, movieDef);
    }
}
