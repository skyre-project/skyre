// name: NiTNewInterface<NiPointer<NiControllerSequence>>::Allocate  // src: LE_MAP (matched by reading the code, confidence: high: new array of counted pointers for the NiControllerSequence array's SetSize; LE map has this instance)
// sub_140f53810: allocates and constructs an array of 8-byte elements via MemoryManager
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" long long NiPointer_Release_20e30(void* slot);  // 140220e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* sub_140f52fa0(void* a);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Elem {
    void* p;
    Elem() { sub_140f52fa0(this); }
    ~Elem() { NiPointer_Release_20e30(&p); }
    static void* operator new[](size_t size) {
        // one-time init of the MemoryManager instance before first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};
}  // namespace

extern "C" void* sub_140f53810(unsigned int count) {
    return new Elem[count];
}
