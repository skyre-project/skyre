// name: hkbAttachmentManager::insert  // src: HAVOK_SDK (declared in hkbAttachmentManager.h; adds the instance so that parents come before their children)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140afc410: conditional swap-in over a pointer array, grow if full, append object, return data ptr.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afc410_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afc410_a2 {
    unsigned char _pad_0[0x58];
    void* attacheeContext;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afc410_a2) == 0x60, "Struct_140afc410_a2 layout");
}

namespace {
// Struct_140afc410_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afc410_v6 {
    unsigned char _pad_0[0x28];
    void* attacherContext;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afc410_v6) == 0x30, "Struct_140afc410_v6 layout");
}

namespace {
// Struct_140afc410_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afc410_v2 {
    unsigned char _pad_0[0x58];
    void* attacheeContext;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afc410_v2) == 0x60, "Struct_140afc410_v2 layout");
}
namespace {
struct ArrD {
    void** data;
    int count;
    unsigned cap;
};
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrD* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void* sub_140afc410(ArrD* self, Struct_140afc410_a2* attachment) {
    Struct_140afc410_v2* curAttachment = (Struct_140afc410_v2*)attachment;
    if (attachment->attacheeContext) {
        int n = self->count;
        for (int i = 0; i < n; ++i) {
            Struct_140afc410_v6* candidate = (Struct_140afc410_v6*)self->data[i];
            if (curAttachment->attacheeContext == candidate->attacherContext) {
                self->data[i] = curAttachment;
                curAttachment = (Struct_140afc410_v2*)candidate;
            }
        }
    }
    if (self->count == (int)(self->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, self, 8);
    void** d = self->data;
    d[self->count++] = curAttachment;
    return d;
}
