// name: hkPackedNiTriStripsData::~hkPackedNiTriStripsData  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkPackedNiTriStripsData, by order between named slots)
// sub_141087100: hkPackedNiTriStripsData scalar deleting destructor
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* p, uint64_t size) noexcept;  // 1415a743c

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* vtbl_141a83ef0[];
extern "C" void* vtbl_1417fffb8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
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
        unsigned* slot = &core1_tlsAllocTag;
        unsigned old = *slot;
        *slot = 0x35;
        if (f20) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(f20, false);
        }
        if (f28) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(f28, false);
        }
        if (f38) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(f38, false);
        }
        if (f30) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(f30, false);
        }
        *slot = old;
    }
};
}  // namespace

extern "C" void* sub_141087100(hkPackedNiTriStripsDataObj* dataObj /* src: GUESS (medium) */, unsigned int freeFlags /* src: GUESS (medium) */) {
    dataObj->hkPackedNiTriStripsDataObj::~hkPackedNiTriStripsDataObj();
    if (freeFlags & 1)
        operator_delete_sized(dataObj, 0x40);
    return dataObj;
}
