// name: CreateBoxSizer  // src: GUESS (confidence: medium) (allocates a 0x80-byte BoxSizer, stores it in out, sets two 55.0f size floats)
// sub_141619c20 -- allocate+construct a 0x80-byte box sizer, store into out struct with default size 55.0f
#include "types/MemoryManager.h"
#include "types/UI_ScrollingList.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;
namespace {
// Struct_141619c20_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619c20_out {
    void* sizer;                        // 00  src: GUESS (low)
    unsigned int width;                 // 08  src: GUESS (low)
    unsigned int height;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141619c20_out) == 0x10, "Struct_141619c20_out layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* UI_element_ctor_e7a50(UI_element*, UI_element*, unsigned int, const void*) throw(...);  // 1415e7a50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_141b5a398[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct V4 {
    unsigned a, b, c, d;
};
namespace {
struct BoxSizer {
    char d[0x80];
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    }
    static void operator delete(void* p, unsigned long long) { operator_delete_sized(p, 0x80); }
    BoxSizer(void* parent /* src: GUESS (low) */) {
        static const __declspec(align(16)) V4 kInit = {0, 0, 0x43af0000, 0x42480000};
        V4 local = kInit;
        UI_element_ctor_e7a50((UI_element*)this, (UI_element*)parent, 0, &local);
        *(long long*)(d + 0x58) = 0;
        *(long long*)(d + 0x60) = 0;
        *(long long*)(d + 0x68) = 0;
        *(unsigned*)(d + 0x50) = 0xf;
        *(void**)d = vtbl_141b5a398;
        *(unsigned*)(d + 0x78) = 1;
    }
};
}

extern "C" void* sub_141619c20(Struct_141619c20_out* out, UI_ScrollingList* parent /* src: GUESS (low) */) throw(...) {
    BoxSizer* sizer = new BoxSizer((void*)parent);  // src: GUESS (medium)
    out->sizer = sizer;
    // default size 55.0f stored in both fields
    out->height = 0x425c0000;
    out->width = 0x425c0000;
    return out;
}
