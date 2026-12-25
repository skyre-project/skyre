// name: hkbBehaviorLinkingUtils::removeAnnotationTriggers  // src: HAVOK_SDK (declared in hkbBehaviorLinkingUtils.h; for each clip generator of the graph)
// Walks a 0x90-stride array filled by sub_140aef720, calls per-element hooks, then frees the buffer via vtable.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2bdf0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b2bdf0_data {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}

namespace {
// Struct_140b2bdf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2bdf0_self {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140b2bdf0_self) == 0x88, "Struct_140b2bdf0_self layout");
}

extern "C" void hkbUtils_collectNodesLeafFirst(void* a, void* self, int n, void* out, long long z);  // 140aef720
extern "C" char* hkClass_isSuperClass(void* g, void* out, void* v);  // 140ab1720
extern "C" void sub_140ae98b0(void* p);
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325cf30[];
extern "C" void* DAT_143260f70;

namespace {
struct ArrHdr {
    char* data;
    int count;
    unsigned cap;
};
}

extern "C" long long sub_140b2bdf0(Struct_140b2bdf0_self* self) {
    ArrHdr arr;
    char v12;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000u;
    hkbUtils_collectNodesLeafFirst(self->unk80, self, 2, &arr, 0);
    long long cnt = arr.count;
    if (arr.count > 0) {
        long long off = 0;
        do {
            char* v5 = ((Struct_140b2bdf0_data*)((char*)arr.data + off))->unk50;
            void* v6 = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            void* v7 = (*(void* (**)(void*, void*))(*(char**)v6 + 0x20))(v6, v5);
            if (*hkClass_isSuperClass(hkbClipGeneratorClass, &v12, v7) != 0)
                sub_140ae98b0(v5);
            off += 0x90;
            --cnt;
        } while (cnt != 0);
    }
    long long result = (unsigned)arr.cap;
    arr.count = 0;
    if ((int)arr.cap >= 0)
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, (arr.cap & 0x3fffffffu) * 0x90u);
    return result;
}
