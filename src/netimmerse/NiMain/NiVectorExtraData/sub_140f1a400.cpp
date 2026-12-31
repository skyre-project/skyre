// name: NiVectorExtraData::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiVectorExtraData.cpp (NiImplementCreateObject))
// NiVectorExtraData::CreateObject
#include "mem_context.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiExtraData;

extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70

extern "C" char vtbl_141a4f670[];

namespace {

struct NiVectorExtraData {
    void* vftable;
    char pad08[0x10];
    unsigned long long f18;
    unsigned long long f20;

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiVectorExtraData() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4f670;
        f20 = 0;
        f18 = 0;
    }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f1a400() {
    AutoMemContext scope(MC_GB_EXTRADATA);
    return (NiObject*)(new NiVectorExtraData());
}
