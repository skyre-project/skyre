// name: hkPackedNiTriStripsData::~hkPackedNiTriStripsData  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkPackedNiTriStripsData, by order between named slots)
// sub_141087100: hkPackedNiTriStripsData scalar deleting destructor
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* p, uint64_t size) noexcept;  // 1415a743c


extern "C" void* vtbl_141a83ef0[];
extern "C" void* vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;

namespace {
struct NiRefObjectBase {
    void** vftable;
    char pad[0x18];
    __forceinline ~NiRefObjectBase() noexcept {
        vftable = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};

struct hkPackedNiTriStripsDataObj : NiRefObjectBase {
    void* f20;
    void* f28;
    void* f30;
    void* f38;

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline ~hkPackedNiTriStripsDataObj() noexcept {
        vftable = vtbl_141a83ef0;
        AutoMemContext tag(MC_HAVOK_SHAPE);
        if (f20) {
            FreeGameBlock(f20);
        }
        if (f28) {
            FreeGameBlock(f28);
        }
        if (f38) {
            FreeGameBlock(f38);
        }
        if (f30) {
            FreeGameBlock(f30);
        }
    }
};
}  // namespace

extern "C" void* sub_141087100(hkPackedNiTriStripsDataObj* dataObj /* src: GUESS (medium) */, unsigned int freeFlags /* src: GUESS (medium) */) {
    dataObj->hkPackedNiTriStripsDataObj::~hkPackedNiTriStripsDataObj();
    if (freeFlags & 1)
        operator_delete_sized(dataObj, 0x40);
    return dataObj;
}
