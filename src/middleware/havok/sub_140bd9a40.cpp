// name: hkaSkeleton::~hkaSkeleton  // src: COMMONLIB (vtable slot 0x0: ~hkaSkeleton() override)
// Scalar deleting destructor for a 0x78-byte Havok object.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkaSkeleton_dtor_d9270(void* self);  // 140bd9270
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
extern "C" unsigned int DAT_14325a844;

namespace {
struct Obj {
    void* vftable;
    uint16_t memSizeAndFlags;
    char pad[0x78 - 10];

    static void operator delete(void* p, size_t) noexcept {
        uint16_t sz = *((uint16_t*)p + 4);
        uint32_t freeSize = (sz == 0xFFFF) ? 0x78 : sz;
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
        alloc->blockFree(p, freeSize);
    }

    ~Obj() noexcept {
        hkaSkeleton_dtor_d9270(this);
    }
};
}  // namespace

extern "C" void* sub_140bd9a40(Obj* self, unsigned int flags) {
    self->Obj::~Obj();
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(void*, unsigned int))&crt_global_delete)(self, 0x78);
        } else {
            Obj::operator delete(self, 0x78);
        }
    }
    return self;
}
