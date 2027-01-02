// HavokStreambufWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokStreambufWriter.h
#include "types/HavokStreambufWriter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
struct BaseObj {
    void* vftable;
    __forceinline ~BaseObj() {
        vftable = vtbl_141820b98;
    }
};

struct DerivedObj : BaseObj {
    uint16_t memSizeAndFlags;
    uint16_t refCount;
    uint32_t pad0C;
    uint32_t pad10;
    uint8_t flag14;  // +0x14 (retail: cmp byte ptr [rcx+0x14],0); a u64 pad10 had put it at +0x18

    __forceinline ~DerivedObj() {
        if (flag14) {
            flag14 = 0;
        }
    }

    static void operator delete(void* ptr, size_t sz) noexcept {
        uint16_t sizeField = *((uint16_t*)ptr + 4);  // src: GUESS (confidence: low)
        uint32_t blockSize = (sizeField == 0xFFFF) ? (uint32_t)sz : (uint32_t)sizeField;  // src: GUESS (confidence: low)
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* router = tls[11];
        (*(void(__fastcall**)(void*, void*, uint64_t))(*(uintptr_t*)router + 0x10))(router, ptr, blockSize);
    }
};
static_assert(__builtin_offsetof(DerivedObj, flag14) == 0x14 && sizeof(DerivedObj) == 0x18, "DerivedObj layout");
}

// sub_1403fe7d0  name: HavokStreambufWriter::~HavokStreambufWriter  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokStreambufWriter, by order between named slots)
// Destroys the object; the caller's flag says whether its memory is freed too.
HavokStreambufWriter* HavokStreambufWriter::DeletingDtor(unsigned int flags) {
    SKD_FN(1403fe7d0);
    DerivedObj* self = (DerivedObj*)this;
    self->DerivedObj::~DerivedObj();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(self, 0x18);
        } else {
            DerivedObj::operator delete(self, 0x18);
        }
    }
    return (HavokStreambufWriter*)self;
}
