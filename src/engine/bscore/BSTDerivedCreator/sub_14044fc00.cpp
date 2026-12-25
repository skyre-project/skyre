// name: BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataRefOLD@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>::CreateImpl)
// Allocates and constructs a BGSPackageDataRefOLD (0x20 bytes) and returns its +8 interface.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_1418c4c68[];
extern "C" void* vtbl_1418c4cd8[];

namespace {
struct Base0 {
    void* vtbl0;
};
struct Base1 {
    void* vtbl1;
};
struct BGSPackageDataRefOLD : Base0, Base1 {
    uint64_t unk10;
    uint32_t unk18;
    uint32_t pad1c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSPackageDataRefOLD() {
        unk10 = 0;
        unk18 = 0;
        vtbl0 = vtbl_1418c4c68;
        vtbl1 = vtbl_1418c4cd8;
    }
};
}

extern "C" Base1* sub_14044fc00() {
    return new BGSPackageDataRefOLD();
}
